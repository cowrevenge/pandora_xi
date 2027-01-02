/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7ec0 */
#define XI_TYPED
#include "MapGroupCallBack_101f7ec0.h"
#include "CheckFloorNumber_101811d0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndMapMain_AddGroup_101f9110.h"
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "Yk_FindEntryIndex_101f7430.h"

void MapGroupCallBack(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_4.f_0_4 = (uint32_t)arg1;
    arg_at_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_101f7ec0_v42 *t10;
    uintptr_t t11;
    struct o_101f7ec0_v42 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10023010_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
        l_4.f_0 = 4u;
        KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 4u);
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (g_104dfd98 == 0)
    {
        goto L_101f7fce;
    }
    eax = g_104dfd98;
    if (g_10663888 == 0)
    {
        goto L_101f7fce;
    }
    if (((struct o_10014220_v6 *)eax)->f_3c390 == arg3)
    {
        goto L_101f7fce;
    }
    if (((struct o_10014220_v6 *)eax)->f_3c350_4 != (uint32_t)((int16_t)arg1))
    {
        goto L_101f7fce;
    }
    l_14.f_0 = arg6;
    l_18.f_0 = arg5;
    l_1c.f_0 = arg4;
    *out_eax = arg4;
    *out_edx = arg5;
    t1 = g_10631f24;
    t2 = (uint16_t)arg_0x8;
    t3 = (XI_AT(-32) CheckFloorNumber((struct o_101811d0_0 *)t1, arg4, arg5, arg6, (*out_esi), &pnx_callee_eax, out_edx));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    if (t3 != (uint32_t)((int16_t)t2))
    {
        goto L_101f7fce;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    edi = (uint32_t)((int16_t)t2);
    l_14.f_0 = 5u;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    *out_eax = eax;
    *out_edx = edx;
    t6 = ((struct o_10023010_0 *)YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx));
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = t6->f_34;
    t10 = ((struct o_101f7ec0_v42 *)(XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    t11 = (*out_edx);
    if (t10 == 0)
    {
        goto L_101f7fce;
    }
    edx = t11;
    ebx = (in_ebx & 0xffffff00u) | (t9 & 3u);
    esi = (uintptr_t)t10;
L_101f7f5c:;
    if (((struct o_101f7ec0_v47 *)esi)->f_14 == arg3)
    {
        goto L_101f7f77;
    }
    eax = ((struct o_101f7ec0_v47 *)esi)->f_14;
    *out_eax = eax;
    *out_edx = edx;
    t12 = ((struct o_101f7ec0_v42 *)(XI_AT(-20) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    t13 = (*out_edx);
    if (t12 != 0)
    {
        edx = t13;
        esi = (uintptr_t)t12;
        goto L_101f7f5c;
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_101f7f77:;
    if ((((struct o_101f7ec0_v47 *)esi)->f_34 & 3u) == ((uint8_t)ebx))
    {
        arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    }
    l_14.f_0 = arg6;
    l_18.f_0 = arg4;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = (uintptr_t)(&arg_at_c);
    l_24.f_0 = 0u;
    l_28.f_0 = (uint32_t)edi;
    l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)arg1));
    *out_ebx = ebx;
    *out_eax = (uint32_t)((int16_t)arg1);
    t14 = Yk_FindEntryIndex((uint32_t)((int16_t)arg1), edi, 0u, (*out_ebx));
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    l_24.f_0 = t14;
    YkWndMapMain_world_to_map_pos(((void *)(*out_ecx)), t14, (uint16_t *)(&arg_at_c), (uint16_t *)(&arg_at_4), (*out_edx), xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t17 = arg_0x8;
    l_14.f_0 = t17;
    l_18.f_0 = (uintptr_t)(&((struct o_101f7ec0_v47 *)esi)->p_2);
    l_1c.f_0 = arg1;
    l_20.f_0 = arg3;
    YkWndMapMain_AddGroup((struct o_101f9110_0 *)g_10663888, t17, arg3, arg1, (uintptr_t)(&((struct o_101f7ec0_v47 *)esi)->p_2), (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi);
L_101f7fce:;
    *out_ebx = in_ebx;
    return;
}

#undef arg_at_4
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapGroupCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) MapGroupCallBack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
