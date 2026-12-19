/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bdc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_format_braced_100bdc50.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_100bda70.h"
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_a_100bda50.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "fn_10312031_10312031.h"

uint32_t XiAtelMess_format_braced(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t loc_c4;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100bdc74u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdc74;
    case 0x100bdc7bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdc7b;
    case 0x100bdccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdccb;
    case 0x100bdd18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100bdd18;
    case 0x100bdd26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bdd26;
    case 0x100bdd33u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdd33;
    case 0x100bdd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bdd99;
    case 0x100bdda1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bdda1;
    case 0x100bdde3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdde3;
    case 0x100bde00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bde00;
    case 0x100bde19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_100bde19;
    case 0x100bde21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_100bde21;
    case 0x100bde2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100bde2f;
    case 0x100bde3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bde3d;
    case 0x100bde5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bde5a;
    case 0x100bde8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bde8e;
    case 0x100bdebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdebc;
    case 0x100bdef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100bdef2;
    case 0x100bdf00u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdf00;
    case 0x100bdf37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100bdf37;
    case 0x100bdf45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bdf45;
    case 0x100bdf52u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdf52;
    case 0x100bdf92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100bdf92;
    case 0x100bdfa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_100bdfa3;
    case 0x100bdfb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_100bdfb1;
    case 0x100bdfe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-188)); in_esi = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-188)); *out_esi = xi_ld32(pnx_sp0 + (-184)); goto E_100bdfe9;
    case 0x100be012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100be012;
    case 0x100be01bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100be01b;
    case 0x100be023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_100be023;
    default: break;
    }
E_100bdc50:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 0x81u > 9u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 0x81u;
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) - 0x81u;
E_100bdc74:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100be034u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100bdc7bu: goto L_100bdc7b;
    case 0x100bdccbu: goto L_100bdccb;
    case 0x100bdd33u: goto L_100bdd33;
    case 0x100bdde3u: goto L_100bdde3;
    case 0x100bde3du: goto L_100bde3d;
    case 0x100bde8eu: goto L_100bde8e;
    case 0x100bdebcu: goto L_100bdebc;
    case 0x100bdf00u: goto L_100bdf00;
    case 0x100bdf52u: goto L_100bdf52;
    case 0x100bdfe9u: goto L_100bdfe9;
    default: XI_TRAP(0x100bdc74u, "switch");
    }
    return 0;
L_100bdc7b: ;
E_100bdc7b:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-192)));
    t56 = (uint32_t)(uintptr_t)(XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), (uint32_t *)(uintptr_t)(out_edx)));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    t59 = arg1 + t56 + 1u;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t59, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), t59, t58, (uint32_t *)(uintptr_t)(out_edx));
    t60 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t60));
    t61 = (uint8_t)xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t61));
    *out_eax = xi_ld32(self + (4));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t61;
    t62 = xi_ld32(self + (4));
    t63 = (XiAtelMess_XiAtelMess_format_braced_inner_step(t61, t60, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
L_100be01b: ;
E_100be01b:
    if (eax != 0u) goto L_100bde19;
L_100be023: ;
E_100be023:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return eax & 0xffffff00u;
L_100bdccb: ;
E_100bdccb:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    t47 = (uint32_t)(uintptr_t)(XiAtelMess_MesDecode_step_ctor_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), eax, (uint32_t *)(uintptr_t)(out_edx)));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    t50 = arg1 + t47 + 1u;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t50, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), t50, t49, (uint32_t *)(uintptr_t)(out_edx));
    t51 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t51));
    t52 = (uint8_t)xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t52));
    *out_eax = t52;
    *out_edx = t51;
    t53 = (XiAtelMess_XiAtelMess_format_braced_inner_step_a(t52, t51, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_edx);
    if (t53 != 0u)
    {
        eax = t53;
        edx = t54;
        goto L_100bdd26;
    }
    eax = t53;
E_100bdd18:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return eax & 0xffffff00u;
L_100bdd26: ;
E_100bdd26:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax));
    t55 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t55));
    ecx = t55;
    loc_c0 = eax;
    loc_c4 = t55;
L_100bde21: ;
E_100bde21:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t67 = XiAtelMess_XiAtelMess_copy_text_escaped(loc_c4, loc_c0, edx);
    xi_st32(self + (1796), (uint32_t)(t67));
    eax = t67;
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_bc = xi_ld32(pnx_sp0 + (-188));
L_100bde2f: ;
E_100bde2f:
    *out_ebx = loc_b4;
    *out_esi = loc_b8;
    *out_edi = loc_bc;
    return (eax & 0xffffff00u) | 1u;
L_100bdd33: ;
E_100bdd33:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-174))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    t28 = (uint32_t)(uintptr_t)(XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-174)), (uint32_t *)(uintptr_t)(out_edx)));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    t31 = arg1 + t28 + 1u;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-188)));
    t32 = (uint32_t)(uintptr_t)(XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), t31, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-174)), t31, t30, (uint32_t *)(uintptr_t)(out_edx)));
    t33 = (t32 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t33));
    *out_eax = t33;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-200)));
    t34 = pnx_gcall(0x100bd9d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t33));
    t35 = (t34 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-174)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t35));
    *out_eax = t35;
    *out_edx = xi_ld32(self + (4));
    t36 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-204)));
    t37 = pnx_gcall(0x100bd9d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t35));
    t38 = (*out_edx);
    if (t34 == 0u)
    {
        eax = t37;
        goto L_100be023;
    }
    eax = t37;
    edx = t38;
    ebx = t37;
    edi = t34;
E_100bdd99:
    if (ebx == 0u) goto L_100be023;
E_100bdda1:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(edi));
    t39 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t39));
    *out_eax = eax;
    *out_ecx = t39;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-188)));
    t40 = XiAtelMess_XiAtelMess_copy_text_escaped(t39, edi, edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x1034f2b8u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t40));
    xi_st32(self + (1796), (uint32_t)(t40));
    *out_ecx = t41;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-196)));
    t43 = XiAtelMess_XiAtelMess_copy_text_escaped(t40, 0x1034f2b8u, t42);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t43));
    xi_st32(self + (1796), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
    t46 = XiAtelMess_XiAtelMess_copy_text_escaped(t43, ebx, t45);
    xi_st32(self + (1796), (uint32_t)(t46));
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return (t46 & 0xffffff00u) | 1u;
L_100bdde3: ;
E_100bdde3:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint16_t)xi_ld32(pnx_sp0 + (-176)) >= 8u)
    {
        eax = xi_ld32(pnx_sp0 + (-176));
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = xi_ld32(pnx_sp0 + (-176));
E_100bde00:
    ecx = xi_ld32(self + (4));
    edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (4)) + 0xc64u)) * 5u;
    eax = 0x10488210u + xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (4)) + 0xc64u)) * 0x14u;
L_100bde19: ;
E_100bde19:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax));
    t66 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t66));
    loc_c0 = eax;
    eax = t66;
    loc_c4 = t66;
    goto L_100bde21;
L_100bde3d: ;
E_100bde3d:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint16_t)xi_ld32(pnx_sp0 + (-176)) >= 8u)
    {
        eax = xi_ld32(pnx_sp0 + (-176));
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = xi_ld32(pnx_sp0 + (-176));
E_100bde5a:
    t24 = xi_ld32(self + (4));
    xi_st8(self + (1772), (uint8_t)(1u));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24 + (uint16_t)eax * 4u + 0xc64u));
    t26 = xi_ld8(XI_PTR(unsigned char *, 0x10488220u + xi_ld32(XI_PTR(unsigned char *, t24 + (uint16_t)eax * 4u + 0xc64u)) * 0x14u));
    t27 = xi_ld32(pnx_sp0 + (-188));
    xi_st8(self + (1773), (uint8_t)((uint8_t)t26));
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = t27;
    return ((t25 | t26) & 0xffffff00u) | 1u;
L_100bde8e: ;
E_100bde8e:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    eax = (uint16_t)xi_ld32(pnx_sp0 + (-176));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7f0u);
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
L_100be012: ;
E_100be012:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(edx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t21 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, ecx), edx, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
    goto L_100be01b;
L_100bdebc: ;
E_100bdebc:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t17));
    *out_eax = t17;
    t18 = (uint32_t)(uintptr_t)(XiAtelMess_expand_entry_text(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x788u), t17, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t19 = (*out_ecx);
    if (t18 != 0u)
    {
        eax = t18;
        ecx = t19;
        goto L_100bdf45;
    }
    eax = t18;
E_100bdef2:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return eax & 0xffffff00u;
L_100bdf00: ;
E_100bdf00:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc50u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t12));
    *out_eax = xi_ld32(self + (4));
    t13 = xi_ld32(self + (4));
    t14 = (uint32_t)(uintptr_t)(XiAtelMess_expand_entry_text(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x858u), t12, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t15 = (*out_ecx);
    if (t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        goto L_100bdf45;
    }
    eax = t14;
E_100bdf37:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return eax & 0xffffff00u;
L_100bdf45: ;
E_100bdf45:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax));
    t20 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t20));
    edx = t20;
    loc_c0 = eax;
    loc_c4 = t20;
    goto L_100bde21;
L_100bdf52: ;
E_100bdf52:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-174))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
    t2 = (uint32_t)(uintptr_t)(XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-174)), in_edx, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = arg1 + t2 + 1u;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    *out_ecx = t3;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), t5, (uint32_t)(uintptr_t)(pnx_sp0 + (-174)), t5, t4, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
        loc_b4 = in_ebx;
        loc_b8 = in_esi;
        loc_bc = in_edi;
        goto L_100bde2f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc64u));
    ecx = t6;
    edx = (uint16_t)xi_ld32(pnx_sp0 + (-176));
E_100bdf92:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t7 = (XiAtelMess_format_braced_shared_step(eax, 1u, 0u), 0u);
    t8 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        edx = t8;
        goto L_100bdfb1;
    }
    eax = t7;
E_100bdfa3:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return eax & 0xffffff00u;
L_100bdfb1: ;
E_100bdfb1:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x1035d5f0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-180)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x1035d5f0u, eax, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    t10 = xi_ld32(self + (1796));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t10));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-200)));
    t11 = XiAtelMess_XiAtelMess_copy_text_escaped(t10, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)));
    xi_st32(self + (1796), (uint32_t)(t11));
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return (t11 & 0xffffff00u) | 1u;
L_100bdfe9: ;
E_100bdfe9:
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-188)));
    XiAtelMess_MesDecode_step_ctor_shared_step_c((uint32_t)(uintptr_t)(self + 0x50u), arg1 + 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), eax, (uint32_t)(uintptr_t)(self + 0x50u), (uint32_t *)(uintptr_t)(out_edx));
    eax = (uint16_t)xi_ld32(pnx_sp0 + (-176));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c0u);
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4)) + (uint16_t)xi_ld32(pnx_sp0 + (-176)) * 4u + 0xc50u));
    goto L_100be012;
    return eax;
}
