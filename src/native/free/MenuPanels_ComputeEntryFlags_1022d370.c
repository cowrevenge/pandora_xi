/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "MenuPanels_wraps_IsIdMatchGlobal_10087630.h"

uint32_t MenuPanels_ComputeEntryFlags(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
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
    case 0x1022d3e5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d3e5;
    case 0x1022d3eau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d3ea;
    case 0x1022d3eeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d3ee;
    case 0x1022d3f3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d3f3;
    case 0x1022d3f8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d3f8;
    case 0x1022d3fdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d3fd;
    case 0x1022d402u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d402;
    case 0x1022d407u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d407;
    case 0x1022d40cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d40c;
    case 0x1022d417u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d417;
    case 0x1022d430u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d430;
    case 0x1022d447u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d447;
    case 0x1022d44cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d44c;
    case 0x1022d450u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d450;
    case 0x1022d45fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d45f;
    case 0x1022d46du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d46d;
    case 0x1022d472u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d472;
    case 0x1022d476u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d476;
    case 0x1022d488u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d488;
    case 0x1022d496u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d496;
    case 0x1022d4a3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d4a3;
    case 0x1022d4a7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d4a7;
    case 0x1022d4b5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d4b5;
    case 0x1022d4b9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d4b9;
    case 0x1022d4c8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d4c8;
    case 0x1022d4cbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022d4cb;
    default: break;
    }
E_1022d370:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (16)) - 1u > 0xeu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (16)) - 1u;
        edx = in_edx;
        esi = arg_0x4;
        goto L_1022d39f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (16)) - 1u;
    esi = arg_0x4;
E_1022d382:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1022d4d4u + xi_ld8(XI_PTR(unsigned char *, 0x1022d4ecu + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1022d4ecu + eax));
    switch (t1 - XI_RD)
    {
    case 0x1022d391u: goto L_1022d391;
    case 0x1022d399u: goto L_1022d399;
    case 0x1022d39cu: goto L_1022d39c;
    case 0x1022d39fu: goto L_1022d39f;
    case 0x1022d437u: goto L_1022d437;
    case 0x1022d43fu: goto L_1022d43f;
    default: XI_TRAP(0x1022d38au, "switch");
    }
    return 0;
L_1022d391: ;
E_1022d391:
    xi_st8(XI_PTR(unsigned char *, esi) + (30), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (32), (uint8_t)(1u));
L_1022d39f: ;
E_1022d39f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 2u)
    {
E_1022d3a5:
        xi_st8(XI_PTR(unsigned char *, esi) + (34), (uint8_t)(1u));
    }
E_1022d3a8:
    t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (28));
    t3 = xi_ld8(XI_PTR(unsigned char *, 0x1033c49cu + (uint8_t)((xi_ld8(XI_PTR(unsigned char *, esi) + (28)) != 1u) + (uint8_t)((-((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (30)) - 1u) != 0u) & 4u) + (-((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (34)) - 1u) != 0u) & 2u)))));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    arg_0x4 = (uint32_t)((uint8_t)t3);
    if ((uint8_t)t2 != 0u)
    {
        eax = (eax & 0xffffff00u) | t2;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t2 != 1u);
        edx = t3;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t2;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t2 != 1u);
        edx = t3;
E_1022d3e5:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (32)) != 0u)
        {
E_1022d3ea:
            arg_0x4 = (uint32_t)(0u);
        }
    }
E_1022d3ee:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (33)) != 0u)
    {
E_1022d3f3:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (31)) != 0u)
        {
E_1022d3f8:
            arg_0x4 = (uint32_t)(3u);
        }
    }
E_1022d3fd:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (35)) != 0u)
    {
E_1022d402:
        arg_0x4 = (uint32_t)(2u);
    }
E_1022d407:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (29)) != 0u)
    {
E_1022d40c:
        arg_0x4 = (uint32_t)((uint8_t)(((uint8_t)eax != 0u) + 1u));
        eax = (eax & 0xffffff00u) | (uint8_t)(((uint8_t)eax != 0u) + 1u);
    }
E_1022d417:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)arg_0x4 > 3u)
    {
        eax = (uint8_t)arg_0x4;
        goto L_1022d4cb;
    }
    eax = (uint8_t)arg_0x4;
    ecx = t5;
    edx = t6;
    edi = t4;
E_1022d430:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1022d4fcu + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x1022d447u: goto L_1022d447;
    case 0x1022d46du: goto L_1022d46d;
    case 0x1022d4a3u: goto L_1022d4a3;
    case 0x1022d4b5u: goto L_1022d4b5;
    default: XI_TRAP(0x1022d430u, "switch");
    }
    return 0;
L_1022d399: ;
E_1022d399:
    xi_st8(XI_PTR(unsigned char *, esi) + (32), (uint8_t)(1u));
L_1022d39c: ;
E_1022d39c:
    xi_st8(XI_PTR(unsigned char *, esi) + (29), (uint8_t)(1u));
    goto L_1022d39f;
L_1022d437: ;
E_1022d437:
    xi_st8(XI_PTR(unsigned char *, esi) + (30), (uint8_t)(1u));
    goto L_1022d39f;
L_1022d43f: ;
E_1022d43f:
    xi_st8(XI_PTR(unsigned char *, esi) + (31), (uint8_t)(1u));
    goto L_1022d39f;
L_1022d447: ;
E_1022d447:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_1022d450;
E_1022d44c:
    if (edi == 0u) goto L_1022d4c8;
L_1022d450: ;
E_1022d450:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t12 = (CTkInputCtrl_fn_10157cb0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    if (t12 == 0u)
    {
        eax = t12;
        goto L_1022d4c8;
    }
    eax = t12;
E_1022d45f:
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t13));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t13 & 0xffffff00u) | arg_0x4;
L_1022d46d: ;
E_1022d46d:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_1022d476;
E_1022d472:
    if (edi == 0u) goto L_1022d4c8;
L_1022d476: ;
E_1022d476:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u) goto L_1022d496;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
E_1022d488:
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t11));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t11 & 0xffffff00u) | arg_0x4;
L_1022d496: ;
E_1022d496:
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg_0x4;
L_1022d4a3: ;
E_1022d4a3:
    if (edi == 0u) goto L_1022d4c8;
E_1022d4a7:
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
    t10 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t9));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | t10;
L_1022d4b5: ;
E_1022d4b5:
    if (edi == 0u) goto L_1022d4c8;
E_1022d4b9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t8 = (MenuPanels_wraps_IsIdMatchGlobal(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != t8)
    {
        eax = t8;
        goto L_1022d4cb;
    }
    eax = t8;
L_1022d4c8: ;
E_1022d4c8:
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
L_1022d4cb: ;
E_1022d4cb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | arg_0x4;
    return eax;
}
