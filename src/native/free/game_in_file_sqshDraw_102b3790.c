/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshDraw_102b3790.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxShapeBegin_1028b000.h"

uint32_t game_in_file_sqshDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102b379cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b379c;
    case 0x102b37a3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b37a3;
    case 0x102b37c7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b37c7;
    case 0x102b37cfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b37cf;
    case 0x102b3806u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b3806;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)) == 0u)
    {
        eax = arg_0x4;
        goto L_102b3806;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x34u));
    E_102b379c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        goto L_102b3806;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    E_102b37a3: ;
    *out_eax = eax;
    *out_ecx = eax;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t1 = (SqMem_AllocZeroed(eax, 4u, 0x103bfd88u, 0x2f0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) <= 0)
    {
        ecx = t2;
        ebx = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        goto L_102b37cf;
    }
    eax = 0u;
    ecx = t2;
    ebx = t1;
    edi = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
L_102b37c7: ;
    E_102b37c7: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + ebx), (uint32_t)(eax));
    if ((int32_t)(eax + 1u) < (int32_t)edi)
    {
        eax = eax + 1u;
        goto L_102b37c7;
    }
L_102b37cf: ;
    E_102b37cf: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 0x54u));
    *out_eax = t4;
    *out_ecx = ecx;
    *out_edx = t3;
    t5 = (game_in_file_sqshDraw_shared_step_a(t4, t3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (sqgxShapeBegin(0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); t11 = (sqgxContext_BatchIndices(0u, 1u, ebx, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), 1u, edi, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); t14 = game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = sqMemFree(ebx, 0x103bfd88u, 0x300u, 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
L_102b3806: ;
    E_102b3806: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103bfd88u)); t19 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    arg_0x8 = 0x103bfd80u;
    arg_0x4 = 0x103beaa4u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    { *out_ecx = t20; *out_edx = t21; return sq_debug_printf(arg_0x4, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
}
