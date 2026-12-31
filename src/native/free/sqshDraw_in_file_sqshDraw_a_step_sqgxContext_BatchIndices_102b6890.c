/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices_102b6890.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "game_do_Sub_102b6920.h"

void sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102b6899u: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102b6899;
    case 0x102b689bu: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102b689b;
    case 0x102b68a8u: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102b68a8;
    case 0x102b68afu: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102b68af;
    case 0x102b68d8u: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b68d8;
    case 0x102b68e3u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b68e3;
    case 0x102b6910u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b6910;
    case 0x102b6912u: eax = (*out_eax); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102b6912;
    default: break;
    }
E_102b6890:
    if ((XI_GLOBAL(uint8_t, 0x103c2148u)) != 0u)
    {
E_102b6899:
        eax = 0u;
L_102b689b: ;
E_102b689b:
        xi_st32(XI_PTR(unsigned char *, 0x109aecb0u + eax * 4u), (uint32_t)(eax));
        if ((int32_t)(eax + 1u) < 21)
        {
            eax = eax + 1u;
            goto L_102b689b;
        }
E_102b68a8:
        XI_GLOBAL(uint8_t, 0x103c2148u) = (uint8_t)(0u);
;
    }
E_102b68af:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (game_do_Sub(0u, arg3, arg4, 0u, arg1, arg2, ebp, ebx, in_edi, esi, ebx, in_edi, esi, (pnx_esp - 0x18u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    if ((int32_t)arg4 >= 1)
    {
E_102b68d8:
        ebx = 0x109aecb0u;
        ebp = arg4 * 2u + 1u;
        esi = 1u;
L_102b68e3: ;
E_102b68e3:
        *out_eax = arg3;
        *out_ecx = arg2;
        *out_edx = arg1;
        pnx_esp = pnx_sp0_src - 0x10u;
        t1 = (game_do_Sub(0u, arg3, arg4, esi, arg1, arg2, ebp, ebx, in_edi, esi, ebx, in_edi, esi, (pnx_esp - 0x18u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x24u;
        sqgxContext_BatchIndices(0u, 5u, ebx, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_esp, 5u, ebp, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if ((int32_t)(esi + 1u) <= (int32_t)arg4)
        {
            ebx = ebx + 4u;
            ebp = ebp - 2u;
            esi = esi + 1u;
            goto L_102b68e3;
        }
E_102b6910: ;
    }
E_102b6912:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
