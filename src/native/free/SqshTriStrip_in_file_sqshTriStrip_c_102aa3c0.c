/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa3c0 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_c_102aa3c0.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqMemFree_10276110.h"

uint32_t SqshTriStrip_in_file_sqshTriStrip_c(void *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10299b50_v211 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10299b50_v211 *arg_at_4;
    arg_at_4 = (struct o_10299b50_v211 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (((struct o_102aa3c0_5 *)arg_0x4)->f_34 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)((struct o_102aa3c0_5 *)arg_0x4);
    }
    else
    {
        eax = ((struct o_102aa3c0_5 *)arg_0x4)->f_34;
        esi = (uintptr_t)((struct o_102aa3c0_5 *)arg_0x4);
        arg_0x4 = eax;
        l_c.f_0 = (uintptr_t)(&arg_at_4);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_esi = reg_esi;
            ((XI_AT(-16) SqVtx_in_file_sqVtx(&arg_at_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ((struct o_102aa3c0_5 *)esi)->f_34 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (((struct o_102aa3c0_v22 *)esi)->f_48 != 0u)
    {
        eax = ((struct o_102aa3c0_v22 *)esi)->f_48;
        l_c.f_0 = 0x77u;
        l_10.f_0 = (uintptr_t)(&g_103be980);
        l_14.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103be980), 0x77u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ((struct o_102aa3c0_v22 *)esi)->f_48 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (((struct o_102aa3c0_v22 *)esi)->f_54 != 0)
    {
        eax = ((struct o_102aa3c0_v22 *)esi)->f_54;
        l_c.f_0 = 0x78u;
        l_10.f_0 = (uintptr_t)(&g_103be980);
        l_14.f_0 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103be980), 0x78u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ((struct o_102aa3c0_v22 *)esi)->f_54 = 0u;
        ecx = t5;
        edx = t6;
    }
    if (((struct o_102aa3c0_v22 *)esi)->f_58 != 0u)
    {
        eax = ((struct o_102aa3c0_v22 *)esi)->f_58;
        l_c.f_0 = 0x79u;
        l_10.f_0 = (uintptr_t)(&g_103be980);
        l_14.f_0 = eax;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103be980), 0x79u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        ((struct o_102aa3c0_v22 *)esi)->f_58 = 0u;
    }
    return reg_eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqshTriStrip_in_file_sqshTriStrip_c((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
