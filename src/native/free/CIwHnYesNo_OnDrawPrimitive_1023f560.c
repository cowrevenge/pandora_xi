/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnYesNo_OnDrawPrimitive_1023f560.h"
#include "XiStrSnprintfStr_10153180.h"
#include "TextDraw_1023f4d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_1023f450_1023f450.h"
#include "fn_10312031_10312031.h"

uint32_t CIwHnYesNo_OnDrawPrimitive(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-1804), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1808), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-1024), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1023));
    eax = 0u;
    ecx = 0xffu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
    fn_1023f450(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-1536)), (uint32_t)(uintptr_t)(self) + 0x1cu, in_df);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    fn_1023f450(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1792))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1792)), (uint32_t)(uintptr_t)(self) + 0x34u, in_df);
    t2 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x44u;
    fn_1023f450(XI_CAST(unsigned char *, t2), (uint32_t)(pnx_sp0_src + (uint32_t)(-1280)), (uint32_t)(uintptr_t)(self) + 0x44u, in_df);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) > 4u) goto L_1023f69b;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    edx = t3;
    switch (eax)
    {
    case 0: goto L_1023f5d5;
    case 1: goto L_1023f604;
    case 2: goto L_1023f628;
    case 3: goto L_1023f652;
    case 4: goto L_1023f686;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1023f5d5: ;
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(0x47u));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x47u, (*out_edx), (pnx_sp0_src - 0x724u), 8u, 0x47u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536)))); xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792)))); xi_st32(pnx_sp0 + (-1808), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), t10, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x724u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
L_1023f69b: ;
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1800))));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-1800), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-1798), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-1796), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-1794), (uint16_t)(0u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1800));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t13), reg_edi, reg_esi, (pnx_sp0_src - 0x718u), (uint32_t)(pnx_sp0_src + (uint32_t)(-1800)), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    xi_st16(pnx_sp0 + (-1800), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-1800)) + 0x30u)));
    xi_st16(pnx_sp0 + (-1798), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-1798)) + 4u)));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1800))));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1800));
    *out_edx = t14;
    { xi_st32(pnx_sp0 + (-1808), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-1804), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-1800), (uint32_t)(xi_ld32(pnx_sp0 + (-1800)))); xi_st32(pnx_sp0 + (-1796), (uint32_t)(xi_ld32(pnx_sp0 + (-1796)))); xi_st32(pnx_sp0 + (-1792), (uint32_t)(xi_ld32(pnx_sp0 + (-1792)))); xi_st32(pnx_sp0 + (-1788), (uint32_t)(xi_ld32(pnx_sp0 + (-1788)))); xi_st32(pnx_sp0 + (-1784), (uint32_t)(xi_ld32(pnx_sp0 + (-1784)))); xi_st32(pnx_sp0 + (-1780), (uint32_t)(xi_ld32(pnx_sp0 + (-1780)))); xi_st32(pnx_sp0 + (-1776), (uint32_t)(xi_ld32(pnx_sp0 + (-1776)))); xi_st32(pnx_sp0 + (-1772), (uint32_t)(xi_ld32(pnx_sp0 + (-1772)))); xi_st32(pnx_sp0 + (-1768), (uint32_t)(xi_ld32(pnx_sp0 + (-1768)))); xi_st32(pnx_sp0 + (-1764), (uint32_t)(xi_ld32(pnx_sp0 + (-1764)))); xi_st32(pnx_sp0 + (-1760), (uint32_t)(xi_ld32(pnx_sp0 + (-1760)))); xi_st32(pnx_sp0 + (-1756), (uint32_t)(xi_ld32(pnx_sp0 + (-1756)))); t15 = (TextDraw((uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x71cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-1800)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1023f604: ;
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0x4bu));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
    t8 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x4bu, (*out_edx), (pnx_sp0_src - 0x720u), 8u, 0x4bu, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792)))); xi_st32(pnx_sp0 + (-1808), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-1804), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), t8, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x720u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    goto L_1023f69b;
L_1023f628: ;
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(0x4eu));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792)))); XiStrSnprintfStr(0x4eu, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x400u, 8u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x730u), out_edx); }
    goto L_1023f69b;
L_1023f652: ;
    xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792))));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280))));
    xi_st32(pnx_sp0 + (-1820), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536))));
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(0x51u));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(8u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1792));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1280));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1536));
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x51u, (*out_edx), (pnx_sp0_src - 0x728u), 8u, 0x51u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1820), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1536)))); xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1280)))); xi_st32(pnx_sp0 + (-1812), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1792)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), t5, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x728u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    goto L_1023f69b;
L_1023f686: ;
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1816), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { xi_st32(pnx_sp0 + (-1808), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-1804), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-1800), (uint32_t)(xi_ld32(pnx_sp0 + (-1800)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0x103d3c84u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x71cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    goto L_1023f69b;
    return 0u;
}
