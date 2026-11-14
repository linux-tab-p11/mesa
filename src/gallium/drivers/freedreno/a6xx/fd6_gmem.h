/*
 * Copyright © 2015 Rob Clark <robclark@freedesktop.org>
 * Copyright © 2018 Google, Inc.
 * SPDX-License-Identifier: MIT
 *
 * Authors:
 *    Rob Clark <robclark@freedesktop.org>
 */

#ifndef FD6_GMEM_H_
#define FD6_GMEM_H_

#include "pipe/p_context.h"

/* The most bins per visibility stream pipe that hw binning works with */
#define FD6_MAX_BINS_PER_PIPE 32

template <chip CHIP>
struct fd_ringbuffer *fd6_build_preemption_preamble(struct fd_context *ctx, bool gmem);

template <chip CHIP>
void fd6_gmem_init(struct pipe_context *pctx);

#endif /* FD6_GMEM_H_ */
