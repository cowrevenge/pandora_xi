/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e3d0 */
#define XI_TYPED
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "SqObject_Release_10285760.h"
#include "SqcoConnector_Init_1028d710.h"

uint32_t SqMatrixConnect_ReleaseConnection(uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1027e3d0_3 *esi;
    struct o_1027e3d0_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if ((((struct o_1027e3d0_3 *)arg_0x4)->f_0 & 2u) != 0u)
    {
        esi = ((struct o_1027e3d0_3 *)arg_0x4);
        t1 = esi->f_1c;
        t2 = (uintptr_t)esi->f_1c;
        arg_0x4 = (uintptr_t)t1;
        if (t2 == 0)
        {
            eax = (uintptr_t)t1;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)t1;
            if (((struct o_1027e3d0_v5 *)eax)->f_28 == 0u)
            {
                ecx = ((struct o_1027e3d0_v5 *)eax)->f_28;
                edx = in_edx;
            }
            else
            {
                ecx = ((struct o_1027e3d0_v5 *)eax)->f_28;
                eax = (uintptr_t)(&((struct o_1027e3d0_v5 *)eax)->f_28);
                l_8.f_0 = eax;
                *out_ecx = (uint32_t)ecx;
                *out_edx = in_edx;
                (XI_AT(-12) SqObject_Release((*out_edx), eax, out_ecx, out_edx));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                ecx = t3;
                edx = t4;
            }
            l_8.f_0 = (uintptr_t)(&arg_at_4);
            *out_eax = (uintptr_t)(&arg_at_4);
            *out_edx = edx;
            t5 = (XI_AT(-12) SqObject_Release((*out_edx), (uintptr_t)(&arg_at_4), out_ecx, out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        l_8.f_0 = (uintptr_t)(&esi->f_20);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&esi->f_20);
        *out_edx = edx;
        SqcoConnector_Init((struct o_1028d710_0 *)(&esi->f_20));
        t7 = 0u;
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_c.f_0 = 0u;
        l_10.f_0 = 2u;
        l_14.f_0 = (uintptr_t)esi;
        SqMatrixConnect_UpdateMask((uint32_t *)esi, 2u, 0u);
    }
    return 1u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_ReleaseConnection(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqMatrixConnect_ReleaseConnection((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
