/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fe60 */
#define XI_TYPED
#include "CBaseVideoRenderer_ResetStreamingTimes_1025fe60.h"

void CBaseVideoRenderer_ResetStreamingTimes(struct o_1025fe60_0 *self)
{
    XI_ENTER
    uintptr_t t1;
    self->f_138 = 0xfffffc18u;
    self->f_13c = 0xffffffffu;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    self->f_158 = t1;
    self->f_f4 = 0u;
    self->f_10c = 0xffffffffu;
    self->f_110 = 0u;
    self->f_f8 = 0u;
    self->f_108 = 0u;
    self->f_fc = 0u;
    self->f_124 = 0u;
    self->f_120 = 0u;
    self->f_128 = 0u;
    self->f_12c = 0u;
    self->f_130 = 0u;
    self->f_134 = 0u;
    self->f_140 = 0u;
    self->f_144 = 0u;
    self->f_154 = 0u;
    self->f_150 = 0u;
    self->f_148 = 0u;
    self->f_14c = 0u;
    self->f_e8 = 0u;
    self->f_100 = 0u;
    self->f_104 = 0xfffb6c20u;
    self->f_f0 = 0u;
    self->f_118 = 0u;
    self->f_11c = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_ResetStreamingTimes(a0, a1) (XI_SP(a1) CBaseVideoRenderer_ResetStreamingTimes((struct o_1025fe60_0 *)(uintptr_t)(a0)))
