/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "XiString_Assign_cstr_1018d430.h"

void CTkItemDataMenber_GetKansi(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebx, uint32_t in_zf, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10159f28u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f28;
    case 0x10159f3au: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f3a;
    case 0x10159f3fu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f3f;
    case 0x10159f44u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f44;
    case 0x10159f4bu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f4b;
    case 0x10159f4eu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f4e;
    case 0x10159f50u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f50;
    case 0x10159f57u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f57;
    case 0x10159f67u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f67;
    case 0x10159f77u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f77;
    case 0x10159f86u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f86;
    case 0x10159f95u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; cf = in_cf; zf = in_zf; goto E_10159f95;
    default: break;
    }
E_10159f20:
    if (arg2 == 0u) goto L_10159f95;
E_10159f28:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10159f4b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10159f3a:
    if (eax == 2u) goto L_10159f44;
E_10159f3f:
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_10159f4e;
    }
L_10159f44: ;
E_10159f44:
    eax = 1u;
L_10159f50: ;
E_10159f50:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10159f98u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10159f57u: goto L_10159f57;
    case 0x10159f67u: goto L_10159f67;
    case 0x10159f77u: goto L_10159f77;
    case 0x10159f86u: goto L_10159f86;
    default: XI_TRAP(0x10159f50u, "switch");
    }
    return;
L_10159f4b: ;
E_10159f4b:
    cf = eax < 3u;
    zf = eax == 3u;
L_10159f4e: ;
E_10159f4e:
    if (!cf && !zf) goto L_10159f95;
    goto L_10159f50;
L_10159f57: ;
E_10159f57:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t10 = (*out_edx);
    (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    return;
L_10159f67: ;
E_10159f67:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t7 = (*out_edx);
    (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    return;
L_10159f77: ;
E_10159f77:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), 0xffffffffu, 0u);
    *out_ebx = in_ebx;
    return;
L_10159f86: ;
E_10159f86:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
    t4 = (*out_edx);
    (XiString_Assign_cstr(arg1, cf, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10159f95: ;
E_10159f95:
    *out_ebx = in_ebx;
    return;
}
