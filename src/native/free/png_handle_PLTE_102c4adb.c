/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4adb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_PLTE_102c4adb.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_set_PLTE_102c845a.h"
#include "png_warning_102bca0a.h"

void png_handle_PLTE(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x328u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_308;
    uint32_t loc_30c;
    uint32_t loc_310;
    uint32_t loc_314;
    uint32_t loc_318;
    uint32_t loc_31c;
    uint32_t loc_4;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c4af1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-784)); in_esi = xi_ld32(pnx_sp0 + (-780)); in_ebx = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-776)); *out_edi = xi_ld32(pnx_sp0 + (-784)); *out_esi = xi_ld32(pnx_sp0 + (-780)); goto E_102c4af1;
    case 0x102c4af8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-784)); in_esi = xi_ld32(pnx_sp0 + (-780)); in_ebx = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-776)); *out_edi = xi_ld32(pnx_sp0 + (-784)); *out_esi = xi_ld32(pnx_sp0 + (-780)); goto E_102c4af8;
    case 0x102c4afcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-784)); in_esi = xi_ld32(pnx_sp0 + (-780)); in_ebx = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-776)); *out_edi = xi_ld32(pnx_sp0 + (-784)); *out_esi = xi_ld32(pnx_sp0 + (-780)); goto E_102c4afc;
    case 0x102c4b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_310 = xi_ld32(pnx_sp0 + (-784)); loc_30c = xi_ld32(pnx_sp0 + (-780)); loc_308 = xi_ld32(pnx_sp0 + (-776)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4b01;
    case 0x102c4b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b07;
    case 0x102c4b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); goto E_102c4b0a;
    case 0x102c4b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b10;
    case 0x102c4b18u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-784)); in_esi = xi_ld32(pnx_sp0 + (-780)); in_ebx = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-776)); *out_edi = xi_ld32(pnx_sp0 + (-784)); *out_esi = xi_ld32(pnx_sp0 + (-780)); goto E_102c4b18;
    case 0x102c4b1cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-784)); in_esi = xi_ld32(pnx_sp0 + (-780)); in_ebx = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-776)); *out_edi = xi_ld32(pnx_sp0 + (-784)); *out_esi = xi_ld32(pnx_sp0 + (-780)); goto E_102c4b1c;
    case 0x102c4b21u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); in_edi = xi_ld32(pnx_sp0 + (-784)); in_esi = xi_ld32(pnx_sp0 + (-780)); in_ebx = xi_ld32(pnx_sp0 + (-776)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-776)); *out_edi = xi_ld32(pnx_sp0 + (-784)); *out_esi = xi_ld32(pnx_sp0 + (-780)); goto E_102c4b21;
    case 0x102c4b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b27;
    case 0x102c4b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_310 = xi_ld32(pnx_sp0 + (-784)); loc_30c = xi_ld32(pnx_sp0 + (-780)); loc_308 = xi_ld32(pnx_sp0 + (-776)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c4b29;
    case 0x102c4b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b38;
    case 0x102c4b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b3f;
    case 0x102c4b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b4a;
    case 0x102c4b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4b57;
    case 0x102c4b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_318 = xi_ld32(pnx_sp0 + (-792)); goto E_102c4b62;
    case 0x102c4b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b67;
    case 0x102c4b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_318 = xi_ld32(pnx_sp0 + (-792)); goto E_102c4b6a;
    case 0x102c4b6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4b6f;
    case 0x102c4b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4b71;
    case 0x102c4b7fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4b7f;
    case 0x102c4b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4b88;
    case 0x102c4b94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4b94;
    case 0x102c4bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4bb0;
    case 0x102c4bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_314 = xi_ld32(pnx_sp0 + (-788)); goto E_102c4bb8;
    case 0x102c4bcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c4bca;
    case 0x102c4bd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c4bd6;
    case 0x102c4bdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c4bda;
    case 0x102c4be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4be0;
    case 0x102c4bebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4beb;
    case 0x102c4bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4bf6;
    case 0x102c4bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4bfb;
    case 0x102c4c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c4c04;
    case 0x102c4c0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102c4c0f;
    case 0x102c4c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c4c15;
    default: break;
    }
E_102c4adb:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-776), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-780), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-784), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
        esi = arg_0x4;
        goto L_102c4af8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
    esi = arg_0x4;
E_102c4af1:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c88e8u));
    loc_314 = 0x103c88e8u;
L_102c4b21: ;
E_102c4b21:
    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x308u);
    t1 = (png_error(0u, esi, loc_314, ebx, edi, in_edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), esi, loc_314, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102c4b27:
    ecx = xi_ld32(pnx_sp0 + (-788));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_308 = xi_ld32(pnx_sp0 + (-776));
    loc_30c = xi_ld32(pnx_sp0 + (-780));
    loc_310 = xi_ld32(pnx_sp0 + (-784));
L_102c4b29: ;
E_102c4b29:
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (294));
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(t3 | 2u));
    if ((t4 & 2u) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_102c4b3f;
    }
    ecx = (ecx & 0xffffff00u) | t4;
E_102c4b38:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c8890u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_308 = xi_ld32(pnx_sp0 + (-776));
    loc_30c = xi_ld32(pnx_sp0 + (-780));
    loc_310 = xi_ld32(pnx_sp0 + (-784));
    loc_314 = 0x103c8890u;
L_102c4b01: ;
E_102c4b01:
    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x310u;
    t5 = png_warning(0u, esi, loc_314, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102c4b07:
    t8 = arg_0xc;
    xi_st32(pnx_sp0 + (-796), (uint32_t)(t8));
    loc_31c = t8;
L_102c4b0a: ;
E_102c4b0a:
    xi_st32(pnx_sp0 + (-800), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x30cu;
    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, loc_31c, (*out_eax), ebx, edi, edx, esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_102c4b10:
L_102c4c15: ;
E_102c4c15:
    *out_ebx = xi_ld32(pnx_sp0 + (-776));
    *out_esi = xi_ld32(pnx_sp0 + (-780));
    *out_edi = xi_ld32(pnx_sp0 + (-784));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c4af8: ;
E_102c4af8:
    if ((eax & 4u) == 0u) goto L_102c4b18;
E_102c4afc:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c88d0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_308 = in_ebx;
    loc_30c = in_esi;
    loc_310 = in_edi;
    loc_314 = 0x103c88d0u;
    goto L_102c4b01;
L_102c4b18: ;
E_102c4b18:
    if ((eax & 2u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_308 = in_ebx;
        loc_30c = in_esi;
        loc_310 = in_edi;
        goto L_102c4b29;
    }
E_102c4b1c:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c88b8u));
    loc_314 = 0x103c88b8u;
    goto L_102c4b21;
L_102c4b3f: ;
E_102c4b3f:
    if (arg_0xc > 0x300u)
    {
        edi = arg_0xc;
        goto L_102c4b57;
    }
    edi = arg_0xc;
E_102c4b4a:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(3u));
    t9 = xi_divu(edi, 3u);
    t10 = xi_modu(edi, 3u);
    if (t10 == 0u) goto L_102c4b71;
    eax = t9;
    edx = t10;
L_102c4b57: ;
E_102c4b57:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c8878u));
    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
    if ((uint8_t)ecx == 3u)
    {
        loc_318 = esi;
        goto L_102c4b6a;
    }
    loc_318 = esi;
E_102c4b62:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x310u;
    t11 = png_warning(0u, loc_318, 0x103c8878u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102c4b67:
    xi_st32(pnx_sp0 + (-796), (uint32_t)(edi));
    loc_31c = edi;
    goto L_102c4b0a;
L_102c4b6a: ;
E_102c4b6a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x308u);
    *out_eax = (png_error(0u, loc_318, 0x103c8878u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), loc_318, 0x103c8878u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_102c4b6f:
L_102c4b71: ;
E_102c4b71:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(3u));
    t14 = xi_divs(edi, 3u);
    t15 = xi_mods(edi, 3u);
    if ((int32_t)t14 <= 0)
    {
        eax = t14;
        ecx = 3u;
        edx = t15;
        ebx = t14;
    }
    else
    {
        edx = t15;
        ebx = t14;
E_102c4b7f:
        arg_0x4 = (uint32_t)(ebx);
        ecx = 3u;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-770));
L_102c4b88: ;
E_102c4b88:
        xi_st32(pnx_sp0 + (-788), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-792), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        xi_st32(pnx_sp0 + (-796), (uint32_t)(esi));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x308u);
        t16 = (png_crc_read(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 3u, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_102c4b94:
        t19 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t19));
        t20 = arg_0xd;
        xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t20));
        t21 = arg_0xe;
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t21));
        t22 = arg_0x4;
        arg_0x4 = (uint32_t)(t22 - 1u);
        if (t22 != 1u)
        {
            edi = edi + 3u;
            goto L_102c4b88;
        }
        eax = ((eax | t19 | t20) & 0xffffff00u) | t21;
    }
E_102c4bb0:
    xi_st32(pnx_sp0 + (-788), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x304u;
    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, (*out_eax), ebx, edi, edx, esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ecx = t23;
    edx = t24;
E_102c4bb8:
    xi_st32(pnx_sp0 + (-796), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-800), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-772))));
    xi_st32(pnx_sp0 + (-804), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-808), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-772));
    pnx_esp = pnx_sp0_src - 0x314u;
    t25 = (png_set_PLTE(ecx, XI_CAST(unsigned char *, esi), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-772)), ebx, xi_ld32(pnx_sp0 + (-792)), (*out_eax), ebx, edi, edx, esi, ebx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102c4bca:
    t28 = xi_ld8(XI_PTR(unsigned char *, esi) + (294));
    if ((uint8_t)t28 == 3u)
    {
E_102c4bd6:
        if (arg2 != 0u)
        {
E_102c4bda:
            t29 = xi_ld8(XI_PTR(unsigned char *, arg2) + (8));
            if ((t29 & 0x10u) != 0u)
            {
E_102c4be0:
                t30 = xi_ld16(XI_PTR(unsigned char *, esi) + (282));
                if ((uint16_t)t30 > (uint16_t)ebx)
                {
                    edi = esi + 0x11au;
E_102c4beb:
                    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c8850u));
                    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x310u;
                    t31 = png_warning(0u, esi, 0x103c8850u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t32 = (*out_edx);
                    eax = t31;
                    edx = t32;
E_102c4bf6:
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)ebx));
                    ecx = xi_ld32(pnx_sp0 + (-788));
                }
E_102c4bfb:
                t33 = xi_ld16(XI_PTR(unsigned char *, arg2) + (22));
                if ((uint16_t)t33 > (uint16_t)ebx)
                {
E_102c4c04:
                    xi_st32(pnx_sp0 + (-788), (uint32_t)(0x103c8824u));
                    xi_st32(pnx_sp0 + (-792), (uint32_t)(esi));
                    pnx_esp = pnx_sp0_src - 0x310u;
                    *out_eax = png_warning(0u, esi, 0x103c8824u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_102c4c0f:
                    xi_st16(XI_PTR(unsigned char *, arg2) + (22), (uint16_t)((uint16_t)ebx));
                }
            }
        }
    }
    goto L_102c4c15;
}
