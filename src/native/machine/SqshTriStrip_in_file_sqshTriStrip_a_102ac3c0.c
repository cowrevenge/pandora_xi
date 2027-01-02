/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac3c0 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_a_102ac3c0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqshTriStrip_ForEachTriangle_102abee0.h"
#include "sqMemFree_10276110.h"

uintptr_t SqshTriStrip_in_file_sqshTriStrip_a_102ac3c0(uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    int64_t q1;
    uint32_t t10;
    uintptr_t t2;
    struct o_100016c0_v840 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    if (((struct o_102ac3c0_5 *)arg_0x4)->f_48->f_0 != 1u)
    {
        eax = ((struct o_102ac3c0_5 *)arg_0x4)->f_48->f_0;
        ecx = (uintptr_t)(&((struct o_102ac3c0_5 *)arg_0x4)->f_48->f_4);
        ebp = (uintptr_t)((struct o_102ac3c0_5 *)arg_0x4);
        goto L_102ac3db;
    }
    eax = ((struct o_102ac3c0_5 *)arg_0x4)->f_48->f_0;
    ecx = (uintptr_t)(&((struct o_102ac3c0_5 *)arg_0x4)->f_48->f_4);
    ebp = (uintptr_t)((struct o_102ac3c0_5 *)arg_0x4);
    if (((int32_t)((struct o_1003db60_t32 *)ecx)->f_0) > 0)
    {
        edx = in_edx;
        goto L_102ac478;
    }
L_102ac3db:;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (eax == 0)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        edx = in_edx;
        ebx = eax;
        edi = 0u;
    L_102ac3e6:;
        if (((int32_t)((struct o_102ac3c0_v21 *)ecx)->f_0) <= 0)
        {
            esi = ((struct o_102ac3c0_v21 *)ecx)->f_0;
            ecx = (uintptr_t)(&((struct o_102ac3c0_v21 *)ecx)->p_4);
            edi = (edi - (uint32_t)esi) - 2u;
            esi = -(uint32_t)esi;
        }
        else
        {
            esi = ((struct o_102ac3c0_v21 *)ecx)->f_0;
            ecx = (uintptr_t)(&((struct o_102ac3c0_v21 *)ecx)->p_4);
            q1 = (int64_t)cow_muls(0x55555556u, (uint32_t)esi);
            edx = cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu);
            edi = (edi + cow_qhi(q1)) + (cow_qhi(q1) >> 0x1fu);
        }
        if (ebx != 1u)
        {
            ecx = (uint32_t)ecx + ((uint32_t)esi * 4u);
            ebx = (uint32_t)ebx - 1u;
            goto L_102ac3e6;
        }
        ecx = (uint32_t)ecx + ((uint32_t)esi * 4u);
    }
    l_14.f_0 = 0x510u;
    l_18.f_0 = (uintptr_t)(&g_103be980);
    l_1c.f_0 = 4u;
    t2 = (edi * 3u) + 2u;
    l_20.f_0 = t2;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        pnx_callee_eax = reg_eax;
        t3 = ((XI_AT(-36) SqMem_AllocZeroed(t2, 4u, (uintptr_t)(&g_103be980), 0x510u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_100016c0_v840 *)pnx_callee_eax));
    }
    t4 = (*out_edx);
    arg_0x4 = (uintptr_t)t3;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    t3->f_0 = 1u;
    l_28.f_0 = (uintptr_t)c_102ac480;
    t5 = (uint32_t)arg_0x4 + 4u;
    arg_0x4 = t5;
    l_2c.f_0 = (uintptr_t)((struct o_102ac3c0_v54 *)ebp);
    ((struct o_100013c0_t3 *)t5)->f_0 = (uint32_t)(edi * 3u);
    t6 = (uint32_t)arg_0x4 + 4u;
    arg_0x4 = t6;
    *out_ecx = (uintptr_t)(&arg_at_4);
    {
        l_24.f_0 = (uintptr_t)(&arg_at_4);
        pnx_callee_eax = reg_eax;
        ((XI_AT(-48) SqshTriStrip_ForEachTriangle_102abee0(t4, reg_ebx, reg_esi, reg_edi, reg_ebp, (uintptr_t)((struct o_102ac3c0_v54 *)ebp), (uintptr_t)c_102ac480, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    l_30.f_0 = 0x518u;
    l_34.f_0 = (uintptr_t)(&g_103be980);
    t8 = (uintptr_t)((struct o_102ac3c0_v54 *)ebp)->f_48;
    l_38.f_0 = t8;
    *out_edx = t8;
    t9 = (uint32_t)(XI_AT(-60) sqMemFree(t8, (uintptr_t)(&g_103be980), 0x518u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (uint32_t)(*out_edx);
    ((struct o_102ac3c0_v54 *)ebp)->f_48 = (struct o_1009e090_v120 *)t3;
    ((struct o_102ac3c0_v54 *)ebp)->f_4c = t2;
    eax = t9;
    edx = t10;
L_102ac478:;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip_a_102ac3c0(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) SqshTriStrip_in_file_sqshTriStrip_a_102ac3c0((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
