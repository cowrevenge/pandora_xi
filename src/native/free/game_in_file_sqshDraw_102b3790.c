/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshDraw_102b3790.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "sqgxShapeBegin_1028b000.h"

void game_in_file_sqshDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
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
    ;
    switch (pnx_entry)
    {
    case 0x102b379cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b379c;
    case 0x102b37a3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b37a3;
    case 0x102b37c7u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b37c7;
    case 0x102b37cfu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b37cf;
    case 0x102b3806u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b3806;
    default: break;
    }
E_102b3790:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = arg_0x4;
        goto L_102b3806;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
E_102b379c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        goto L_102b3806;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
E_102b37a3:
    *out_eax = eax;
    *out_ecx = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (SqMem_AllocZeroed(eax, 4u, 0x103bfd88u, 0x2f0u, eax, ecx, edi, 0u, esi, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (20)) <= 0)
    {
        ecx = t2;
        ebx = t1;
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        goto L_102b37cf;
    }
    eax = 0u;
    ecx = t2;
    ebx = t1;
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
L_102b37c7: ;
E_102b37c7:
    xi_st32(XI_PTR(unsigned char *, eax * 4u + ebx), (uint32_t)(eax));
    if ((int32_t)(eax + 1u) < (int32_t)edi)
    {
        eax = eax + 1u;
        goto L_102b37c7;
    }
L_102b37cf: ;
E_102b37cf:
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    *out_eax = t4;
    *out_ecx = ecx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = (game_in_file_sqshDraw_shared_step_a(t4, t3), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t8 = (sqgxShapeBegin(0u, 0u, eax, 0u, ebx, ecx, edi, 0u, esi, 0u, 0u, ebx, edi, 0u, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (sqgxContext_BatchIndices(0u, 1u, edi, ebx, in_ebp, ebx, ecx, edi, in_edx, esi, in_zf, in_ebp, ebx, edi, in_edx, esi, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    *out_ecx = t12;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t14 = game_in_file_sqshDraw_shared_step(eax, 0u, ecx, edi, 0u, esi);
    t15 = in_ecx;
    t16 = machine_edx;
    *out_edx = t16;
    t17 = sqMemFree(ebx, 0x103bfd88u, 0x300u, 0u, eax, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return;
L_102b3806: ;
E_102b3806:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-8)));
    t19 = (sq_debug_printf(0x103b379cu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    arg_0x8 = (uint32_t)(0x103bfd80u);
    arg_0x4 = (uint32_t)(0x103beaa4u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    sq_debug_printf(t20, t20, t21, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
}
