/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101273c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_BuildRecord_101273c0.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"
#include "CTkMsgWinData_fn_10129d00_10129d00.h"
#include "xiGetTime_100dbe10.h"

uint32_t NetCellFont_BuildRecord(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x144u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10127407u: ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_10127407;
    case 0x1012740du: ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_1012740d;
    case 0x10127411u: ecx = (*out_ecx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_10127411;
    case 0x10127413u: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); in_ebx = xi_ld32(pnx_sp0 + (-292)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_10127413;
    case 0x10127428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127428;
    case 0x10127454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127454;
    case 0x10127463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127463;
    case 0x10127469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127469;
    case 0x10127475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127475;
    case 0x10127481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127481;
    case 0x1012748eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012748e;
    case 0x10127497u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127497;
    case 0x1012749du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012749d;
    case 0x101274a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274a9;
    case 0x101274b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274b3;
    case 0x101274c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101274c3;
    case 0x101274cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274cb;
    case 0x101274d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274d1;
    case 0x101274ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274dd;
    case 0x101274e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274e9;
    case 0x101274f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101274f6;
    case 0x101274ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101274ff;
    case 0x10127505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127505;
    case 0x10127511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127511;
    case 0x1012751du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012751d;
    case 0x1012752au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012752a;
    case 0x10127533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127533;
    case 0x10127539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127539;
    case 0x10127545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127545;
    case 0x1012754fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012754f;
    case 0x1012755cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012755c;
    case 0x10127565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127565;
    case 0x1012756bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012756b;
    case 0x10127577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127577;
    case 0x10127583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127583;
    case 0x10127592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127592;
    case 0x1012759bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012759b;
    case 0x101275a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101275a1;
    case 0x101275adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101275ad;
    case 0x101275b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101275b9;
    case 0x101275c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101275c6;
    case 0x101275cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101275cf;
    case 0x101275d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101275d8;
    case 0x101275e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101275e5;
    case 0x101275eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101275ee;
    case 0x101275f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101275f4;
    case 0x10127600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127600;
    case 0x1012760au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1012760a;
    case 0x10127618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127618;
    case 0x10127621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127621;
    case 0x1012762bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012762b;
    case 0x1012763bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012763b;
    case 0x1012764cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012764c;
    case 0x10127656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127656;
    case 0x10127666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127666;
    case 0x10127677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127677;
    case 0x1012767fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1012767f;
    case 0x10127693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127693;
    case 0x10127699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10127699;
    case 0x101276a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101276a5;
    case 0x101276b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101276b1;
    case 0x101276bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101276bc;
    case 0x101276c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101276c2;
    case 0x101276c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101276c8;
    case 0x101276d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101276d4;
    case 0x101276e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101276e0;
    case 0x101276ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101276eb;
    case 0x101276f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101276f1;
    case 0x10127706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10127706;
    default: break;
    }
E_101273c0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (0))));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg3) + (2));
    xi_st8(XI_PTR(unsigned char *, arg2) + (19), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (2), (uint8_t)((uint8_t)t2));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)(0u));
    if ((uint8_t)t3 == 0xceu)
    {
        ecx = ((arg3 | t2) & 0xffffff00u) | t3;
        goto L_10127411;
    }
    ecx = ((arg3 | t2) & 0xffffff00u) | t3;
E_10127407:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x40u) != 0u) goto L_10127411;
E_1012740d:
    ebx = in_ebx & 0xffffff00u;
L_10127413: ;
E_10127413:
    t4 = (arg2 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t4));
    *out_eax = arg3;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t5 = CTkMsgWinData_fn_10129cd0(t4, t4, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101276f1;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_10127428:
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (3));
    xi_st8(XI_PTR(unsigned char *, arg2) + (20), (uint8_t)((uint8_t)t8));
    t9 = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t9));
    *out_edx = t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t10 = CTkMsgWinData_fn_10129d00(t9, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t10));
    t12 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(0u));
    if (t12 - 1u > 0xddu) goto L_10127706;
    eax = t12 - 1u;
    edx = t11;
E_10127454:
    switch (eax)
    {
    case 0: case 8: ecx = 0u; goto L_10127463;
    case 1: case 2: case 9: case 10: ecx = 1u; goto L_10127497;
    case 3: case 11: ecx = 2u; goto L_101274cb;
    case 4: case 12: ecx = 3u; goto L_101274ff;
    case 5: case 13: ecx = 4u; goto L_10127533;
    case 6: case 14: ecx = 5u; goto L_1012759b;
    case 134: ecx = 6u; goto L_10127677;
    case 151: case 189: goto L_101275cf;
    case 205: ecx = 8u; goto L_10127621;
    case 207: ecx = 9u; goto L_1012764c;
    case 209: goto L_101275d8;
    case 210: case 211: ecx = 11u; goto L_101275ee;
    case 212: case 213: ecx = 12u; goto L_10127565;
    case 218: case 219: ecx = 13u; goto L_10127693;
    case 220: case 221: ecx = 14u; goto L_101276c2;
    case 7: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 206: case 208: case 214: case 215: case 216: case 217: goto L_10127706;
    default: XI_TRAP(0x12745cu, "switch");
    }
    return 0;
L_10127411: ;
E_10127411:
    ebx = (in_ebx & 0xffffff00u) | 1u;
    goto L_10127413;
L_10127463: ;
E_10127463:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_10127469:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t37 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t38 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t37));
        if ((uint8_t)ebx == 0u)
        {
            edx = t38;
E_10127475:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_10127481:
    if (xi_ld8(self + (409676)) & 1u)
    {
E_1012748e:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
L_10127706: ;
E_10127706:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-288))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-288));
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t40 = CTkMsgWinData_fn_101284f0(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x80u, (uint32_t)(pnx_sp0_src + (uint32_t)(-288)), 0x20u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
    t41 = (*out_edx);
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-288));
    edi = arg2 + 0x18u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t42 = xi_ld32(pnx_sp0 + (-304));
    xi_st8(XI_PTR(unsigned char *, arg2) + (55), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = t42;
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = t41;
    return t40;
L_10127497: ;
E_10127497:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_1012749d:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t34 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t34));
        if ((uint8_t)ebx != 0u)
        {
            eax = t34;
            ecx = t35;
        }
        else
        {
            eax = t34;
            ecx = t35;
E_101274a9:
            t36 = xi_ld8(XI_PTR(unsigned char *, arg2) + (21));
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((t36 & 0xf1u) | 1u));
            eax = (eax & 0xffffff00u) | (t36 & 0xf1u) | 1u;
        }
    }
E_101274b3:
    if ((xi_ld8(self + (409676)) & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | 2u;
E_101274c3:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)((uint8_t)eax));
    }
    goto L_10127706;
L_101274cb: ;
E_101274cb:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_101274d1:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t32 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t32));
        if ((uint8_t)ebx == 0u)
        {
            ecx = t33;
E_101274dd:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_101274e9:
    if ((xi_ld8(self + (409676)) & 4u) != 0u)
    {
E_101274f6:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_101274ff: ;
E_101274ff:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_10127505:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t30 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t30));
        if ((uint8_t)ebx == 0u)
        {
            edx = t31;
E_10127511:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_1012751d:
    if ((xi_ld8(self + (409676)) & 8u) != 0u)
    {
E_1012752a:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_10127533: ;
E_10127533:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_10127539:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t29 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t29));
        if ((uint8_t)ebx == 0u)
        {
            eax = t29;
E_10127545:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_1012754f:
    if ((xi_ld8(self + (409676)) & 0x10u) != 0u)
    {
E_1012755c:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_10127565: ;
E_10127565:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_1012756b:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t27 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t27));
        if ((uint8_t)ebx == 0u)
        {
            ecx = t28;
E_10127577:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_10127583:
    if (xi_ld32(self + (409676)) >> 8u & 1u)
    {
E_10127592:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_1012759b: ;
E_1012759b:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_101275a1:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t25 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t25));
        if ((uint8_t)ebx == 0u)
        {
            edx = t26;
E_101275ad:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_101275b9:
    if ((xi_ld8(self + (409676)) & 0x20u) != 0u)
    {
E_101275c6:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_101275cf: ;
E_101275cf:
    xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(1u));
    goto L_10127706;
L_101275d8: ;
E_101275d8:
    if ((xi_ld8(self + (409676)) & 0x40u) != 0u)
    {
E_101275e5:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_101275ee: ;
E_101275ee:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_101275f4:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t23 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t23));
        if ((uint8_t)ebx != 0u)
        {
            eax = t23;
        }
        else
        {
            eax = t23;
E_10127600:
            t24 = xi_ld8(XI_PTR(unsigned char *, arg2) + (21));
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((t24 & 0xf1u) | 1u));
            eax = (eax & 0xffffff00u) | (t24 & 0xf1u) | 1u;
        }
    }
E_1012760a:
    if ((int8_t)xi_ld8(self + (409676)) < 0)
    {
E_10127618:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_10127621: ;
E_10127621:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_1012762b:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t21 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t21));
        if ((uint8_t)ebx == 0u)
        {
            ecx = t22;
E_1012763b:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
    goto L_10127706;
L_1012764c: ;
E_1012764c:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_10127656:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t19 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t19));
        if ((uint8_t)ebx == 0u)
        {
            edx = t20;
E_10127666:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
    goto L_10127706;
L_10127677: ;
E_10127677:
    if ((uint8_t)ebx == 0u)
    {
E_1012767f:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t18 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t18));
        xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
    }
    goto L_10127706;
L_10127693: ;
E_10127693:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_10127699:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t16 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t16));
        if ((uint8_t)ebx == 0u)
        {
            ecx = t17;
E_101276a5:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_101276b1:
    if ((xi_ld32(self + (409676)) >> 8u & 2u) != 0u)
    {
E_101276bc:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_101276c2: ;
E_101276c2:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) & 0x1fu) == 0u)
    {
E_101276c8:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t14 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t14));
        if ((uint8_t)ebx == 0u)
        {
            edx = t15;
E_101276d4:
            xi_st8(XI_PTR(unsigned char *, arg2) + (21), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, arg2) + (21)) & 0xf1u) | 1u));
        }
    }
E_101276e0:
    if ((xi_ld32(self + (409676)) >> 8u & 4u) != 0u)
    {
E_101276eb:
        xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(2u));
    }
    goto L_10127706;
L_101276f1: ;
E_101276f1:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (20), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t39 = CTkMsgWinData_fn_10129d00(0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t39));
    xi_st8(XI_PTR(unsigned char *, arg2) + (18), (uint8_t)(0u));
    goto L_10127706;
}
