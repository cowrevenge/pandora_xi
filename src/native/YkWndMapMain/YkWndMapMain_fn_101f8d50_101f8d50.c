/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8d50 */
#define XI_TYPED
#include "YkWndMapMain_fn_101f8d50_101f8d50.h"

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
/* not converted yet: YkWndMapMain_AddMark_iiss */
#ifdef XI_JUDGE32
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"
#ifdef XI_STACK
#define YkWndMapMain_AddMark_iiss(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndMapMain_AddMark_iiss)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8))
#else
#define YkWndMapMain_AddMark_iiss(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkWndMapMain_AddMark_iiss)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8))
#endif
#else
extern void YkWndMapMain_AddMark_iiss(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#define YkWndMapMain_AddMark_iiss(sp, ...) (YkWndMapMain_AddMark_iiss)(__VA_ARGS__)
#endif
uintptr_t YkWndMapMain_fn_101f8d50(uint32_t pnx_entry, struct o_101f8d50_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_esi, struct o_101f8d50_1 *machine_esi, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (12)))
#define a_10 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_c;
    struct o_10001e70_v187 a_10;
    a_c.f_0_4 = arg_0xc;
    a_10.f_0_4 = arg_0x10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f8d5d;
        case 2:
            eax = in_eax;
            self = machine_esi;
            goto E_101f8d77;
        case 3:
            eax = in_eax;
            loc_4 = l_4.f_0;
            goto E_101f8d95;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (((int32_t)self->f_fc) < 0)
    {
        loc_4 = in_esi;
    }
    else
    {
        eax = self->f_fc;
    E_101f8d5d:;
        t1 = arg_0x10;
        l_8.f_0 = t1;
        t2 = arg_0xc;
        l_c.f_0 = t2;
        l_10.f_0 = (uintptr_t)(&a_10);
        l_14.f_0 = (uintptr_t)(&a_c);
        l_18.f_0 = eax;
        YkWndMapMain_world_to_map_pos(-28, (uintptr_t)((struct o_101f8d50_1 *)reg_ecx), eax, (uintptr_t)(&a_c), (uintptr_t)(&a_10), reg_edx, xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx);
    E_101f8d77:;
        t3 = arg_0x10;
        l_8.f_0 = t3;
        t4 = arg_0xc;
        l_c.f_0 = t4;
        l_10.f_0 = arg2;
        l_14.f_0 = arg1;
        (YkWndMapMain_AddMark_iiss(-24, (uintptr_t)self, arg1, arg2, t4, t3, &pnx_callee_eax, &reg_edx, reg_edi), (uint32_t)pnx_callee_eax);
        loc_4 = l_4.f_0;
    }
E_101f8d95:;
    *out_esi = loc_4;
    return reg_eax;
}

#undef YkWndMapMain_world_to_map_pos
#undef YkWndMapMain_AddMark_iiss
#undef a_10
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101f8d50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndMapMain_fn_101f8d50(((a0) == 0x101f8d5du ? 1u : (a0) == 0x101f8d77u ? 2u : (a0) == 0x101f8d95u ? 3u : 0u), (struct o_101f8d50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101f8d50_1 *)(uintptr_t)(a6), (a8), (a9), (uintptr_t *)(uintptr_t)(a10))))
