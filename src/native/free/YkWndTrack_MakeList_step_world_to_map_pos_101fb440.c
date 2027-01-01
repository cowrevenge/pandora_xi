/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb440 */
#define XI_TYPED
#include "YkWndTrack_MakeList_step_world_to_map_pos_101fb440.h"

/* not converted yet: YkWndMapMain_world_to_map_pos */
#ifdef XI_JUDGE32
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#ifdef XI_STACK
#define YkWndMapMain_world_to_map_pos(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (YkWndMapMain_world_to_map_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define YkWndMapMain_world_to_map_pos(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12) (YkWndMapMain_world_to_map_pos)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void YkWndMapMain_world_to_map_pos(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YkWndMapMain_world_to_map_pos(sp, ...) (YkWndMapMain_world_to_map_pos)(__VA_ARGS__)
#endif
uint32_t YkWndTrack_MakeList_step_world_to_map_pos(uint32_t pnx_entry, struct o_101fb440_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_101fb440_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_101fb440_1 *l_4;
#endif
    uintptr_t reg_edx = 0u;
    double d5;
    double d7;
    uintptr_t eax;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t6;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = l_4;
            goto E_101fb44a;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101fb440_1 *)(*out_ecx));
            loc_4 = (uintptr_t)l_4;
            goto E_101fb450;
        case 3:
            eax = (*out_eax);
            loc_4 = (uintptr_t)l_4;
            goto E_101fb4a2;
        default:
            break;
    }
    if (g_10663888 != 0)
    {
        eax = g_10663888;
        goto L_101fb450;
    }
    eax = g_10663888;
E_101fb44a:;
    return (uint32_t)eax & 0xffffff00u;
L_101fb450:;
E_101fb450:;
    t1 = (uint32_t)((int16_t)self->f_6a);
    t2 = (uint32_t)((int16_t)((uint16_t)arg_0x10));
    t3 = self->f_68;
    arg_0x10 = t2;
    t4 = ((struct o_101fa660_0 *)eax)->f_fc;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) + ((double)((int32_t)arg_0x10)));
    arg_0x10 = (uint32_t)((int16_t)t3);
    t6 = arg_0x10;
    arg_0x10 = (uint32_t)((int16_t)arg3);
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t6)) + ((double)((int32_t)arg_0x10))));
    *out_eax = t4;
    YkWndMapMain_world_to_map_pos(-28, (uintptr_t)((struct o_101fb440_1 *)(*out_ecx)), t4, arg1, arg2, reg_edx, xi_as_f32(cow_f2bits(d7)), xi_as_f32(cow_f2bits((double)((float)d5))), pnx_st, pnx_top, pnx_fcw, out_ecx, &reg_edx);
    t8 = 0u;
    eax = t8;
    loc_4 = t1;
E_101fb4a2:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef YkWndMapMain_world_to_map_pos
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_MakeList_step_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) YkWndTrack_MakeList_step_world_to_map_pos(((a0) == 0x101fb44au ? 1u : (a0) == 0x101fb450u ? 2u : (a0) == 0x101fb4a2u ? 3u : 0u), (struct o_101fb440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
