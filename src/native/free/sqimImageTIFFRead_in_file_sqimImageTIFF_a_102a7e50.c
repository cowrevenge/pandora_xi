/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a7e50 */
#define XI_TYPED
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_a_102a7e50.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_a_inner_step_102a7f50.h"

uint32_t sqimImageTIFFRead_in_file_sqimImageTIFF_a(void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    struct x_menu_conf1 *t11;
    uint32_t t12;
    uint32_t t13;
    struct o_102a7e50_6 *t2;
    struct o_10001520_v178 *t3;
    struct o_103be434 *t4;
    uint32_t t5;
    uint32_t t6;
    struct o_1006b540_0 *t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_102a7e50_6 *)arg_0x4)->f_610 * ((struct o_102a7e50_6 *)arg_0x4)->f_62c;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = ((struct o_102a7e50_6 *)arg_0x4);
    {
        l_14.f_0 = in_edi;
        pnx_callee_eax = reg_eax;
        t3 = ((XI_AT(-40) SqMem_AllocZeroed(t1, 1u, (uintptr_t)(&g_103be434), 0x2f9u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    t4 = ((struct o_103be434 *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    arg_0x4 = (uintptr_t)t2->f_0;
    if (((int32_t)t2->f_604) <= 0)
    {
        edx = t5;
        esi = (uintptr_t)t2;
        edi = (uintptr_t)t3;
        goto L_102a7f09;
    }
    eax = t2->f_604;
    ecx = (uintptr_t)t4;
    ebx = 0u;
    esi = (uintptr_t)t2;
    loc_4 = (uintptr_t)t3;
    loc_8 = (uintptr_t)t3;
L_102a7e9b:;
    if (ebx != (eax - 1u))
    {
        edi = ((struct o_102a7e50_6 *)esi)->f_638;
    }
    else
    {
        ecx = ((struct o_102a7e50_6 *)esi)->f_638 * ebx;
        edi = ((struct o_102a7e50_6 *)esi)->f_610 - (((struct o_102a7e50_6 *)esi)->f_638 * ebx);
    }
    t6 = ((uint32_t)edi) * ((struct o_102a7e50_6 *)esi)->f_62c;
    t7 = ((struct o_1006b540_0 *)arg_0x4);
    *out_ebx = ebx;
    *out_edx = (uintptr_t)((struct o_10065bd0_v150 *)loc_8);
    t8 = sqimImageTIFFRead_in_file_sqimImageTIFF_a_inner_step(0u, (uintptr_t)((void *)ecx), (struct o_10001520_v178 *)((struct o_10065bd0_v150 *)loc_8), 0u, reg_eax, (struct o_10001520_v178 *)reg_ebp, (uint32_t)(*out_ebx), (uintptr_t)((void *)ecx), reg_edi, (struct o_10001520_v178 *)(*out_edx), reg_esi, (uint32_t)(*out_ebx), (uintptr_t)t7, t6, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t9 = (uintptr_t)((struct o_103be434 *)(*out_ecx));
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_102a7f27;
    }
    edi = t6;
    t11 = &((struct o_1006b540_0 *)arg_0x4)->a_0[((struct o_102a7e50_6 *)esi)->f_608[(int32_t)ebx]];
    t12 = ((struct o_102a7e50_6 *)esi)->f_604;
    t13 = ((struct o_102a7e50_6 *)esi)->f_608[(int32_t)ebx];
    arg_0x4 = (uintptr_t)t11;
    if (((int32_t)(ebx + 1u)) < ((int32_t)t12))
    {
        eax = t12;
        ecx = (uintptr_t)t11;
        ebx = ebx + 1u;
        loc_8 = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)loc_8) + ((int32_t)((uint32_t)edi))));
        goto L_102a7e9b;
    }
    edx = t13;
    edi = loc_4;
L_102a7f09:;
    (XI_AT(-36) sqMemFree(((struct o_10004ed0_0 *)esi)->f_0, (uintptr_t)(&g_103be434), 0x30au, 0u, &pnx_callee_eax, out_ecx, out_edx));
    ((struct o_10004ed0_0 *)esi)->f_0 = edi;
    *out_ebx = in_ebx;
    return reg_eax;
L_102a7f27:;
    (XI_AT(-36) sqMemFree(loc_4, (uintptr_t)(&g_103be434), 0x304u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    return reg_eax;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImageTIFFRead_in_file_sqimImageTIFF_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) sqimImageTIFFRead_in_file_sqimImageTIFF_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
