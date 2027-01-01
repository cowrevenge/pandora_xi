/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ad50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_onFileViewDraw_1021ad50.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtXiReadErrorInfo_10114a60.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "FaqWndTextBox_ctor_1021b330.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "fn_10312031_10312031.h"
#include "localtime_10314dd1.h"
#include "operator_delete_10311bf0.h"

void FaqWndMainW_onFileViewDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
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
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1021ad69u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1021ad69;
    case 0x1021adc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021adc8;
    case 0x1021ae42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021ae42;
    case 0x1021ae4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_1021ae4e;
    case 0x1021ae8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021ae8d;
    case 0x1021aea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021aea1;
    case 0x1021aea9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1021aea9;
    case 0x1021aeb3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1021aeb3;
    case 0x1021aebcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1021aebc;
    case 0x1021aec0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebp = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); *out_ebp = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1021aec0;
    case 0x1021af14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_1021af14;
    case 0x1021af30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_1021af30;
    case 0x1021af3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_1021af3a;
    case 0x1021af48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_1021af48;
    case 0x1021af67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1021af67;
    case 0x1021af71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1021af71;
    case 0x1021afa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1021afa4;
    case 0x1021afd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021afd8;
    case 0x1021afdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021afda;
    case 0x1021b013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021b013;
    case 0x1021b06bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021b06b;
    case 0x1021b079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021b079;
    case 0x1021b08du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1021b08d;
    case 0x1021b091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_1021b091;
    case 0x1021b13du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_1021b13d;
    case 0x1021b149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; goto E_1021b149;
    case 0x1021b188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_1021b188;
    case 0x1021b1b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_1021b1b2;
    case 0x1021b1bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1021b1bb;
    case 0x1021b1c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1021b1c5;
    default: break;
    }

    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36cu)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36cu));
        goto L_1021aea9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36cu));
    E_1021ad69: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
    t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint16_t)((uint16_t)t8));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u), (uint16_t)((uint16_t)(t6 + t7)));
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)((uint16_t)t8 + t9)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (uint16_t)(t6 + t7))));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    t12 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)((uint16_t)(t10 - t11) - t12)));
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34au)) == 0u) goto L_1021b1c5;
    edx = (t5 & 0xffff0000u) | (uint16_t)((uint16_t)(t10 - t11) - t12);
    ebp = 0u;
    esi = 0u;
L_1021adc8: ;
    E_1021adc8: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 4u + 0x34cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x1036c084u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = t13;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-136), (uint32_t)(t13)); xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); pnx_callee_eax = (*out_eax); t14 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1036c084u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x94u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t18 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    t19 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(pnx_sp0 + (-96), (uint16_t)((uint16_t)(t17 + t19)));
    t20 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st16(pnx_sp0 + (-92), (uint16_t)((uint16_t)t17));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t21 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(pnx_sp0 + (-94), (uint16_t)((uint16_t)((uint16_t)esi + (uint16_t)t18)));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st16(pnx_sp0 + (-90), (uint16_t)((uint16_t)esi));
    xi_st16(pnx_sp0 + (-88), (uint16_t)((uint16_t)((uint16_t)((uint16_t)t20 - (uint16_t)t17) - t21)));
    xi_st16(pnx_sp0 + (-86), (uint16_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = ((t16 | t20) & 0xffff0000u) | (uint16_t)((uint16_t)((uint16_t)t20 - (uint16_t)t17) - t21);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); t22 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t23 = (*out_edx);
    if ((uint16_t)ebp == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = t22;
        edx = t23;
    E_1021ae42: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2acu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2acu));
    E_1021ae4e: ;
            t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
            t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
            xi_st16(pnx_sp0 + (-80), (uint16_t)((uint16_t)t25));
            xi_st16(pnx_sp0 + (-78), (uint16_t)((uint16_t)((uint16_t)esi + t24)));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0x80808080u));
            t26 = (uint32_t)(int16_t)((uint16_t)esi + t24);
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t26));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(int16_t)t25));
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-74), (uint16_t)((uint16_t)esi));
            xi_st16(pnx_sp0 + (-72), (uint16_t)(0x64u));
            xi_st16(pnx_sp0 + (-70), (uint16_t)(0u));
            { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(int16_t)t25, t26, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    }
    E_1021ae8d: ;
    if ((uint16_t)(ebp + 1u) < xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34au)))
    {
        edx = xi_ld32(pnx_sp0 + (-86));
        ebp = ebp + 1u;
        esi = esi + xi_ld32(pnx_sp0 + (-86));
        goto L_1021adc8;
    }
    E_1021aea1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-120));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    *out_ebp = xi_ld32(pnx_sp0 + (-124));
    return;
L_1021aea9: ;
    E_1021aea9: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) <= 5)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_1021aebc: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
        loc_74 = 0u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_1021aeb3: ;
        xi_st32(pnx_sp0 + (-116), (uint32_t)(eax - 5u));
        loc_74 = eax - 5u;
        eax = eax - 5u;
    }
    E_1021aec0: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
    t27 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    t32 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
    t33 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t34 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint16_t)((uint16_t)t34));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u), (uint16_t)((uint16_t)(t32 + t33)));
    t35 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)((uint16_t)t34 + t35)));
    t36 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)((uint16_t)(t36 + (uint16_t)(t32 + t33))));
    t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au));
    t38 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)((uint16_t)(t37 - t38) - t39)));
    ecx = ((t30 | t34) & 0xffff0000u) | (uint16_t)(t36 + (uint16_t)(t32 + t33));
    edx = (t31 & 0xffff0000u) | (uint16_t)((uint16_t)(t37 - t38) - t39);
    ebp = 0u;
    loc_70 = 0u;
    loc_74 = xi_ld32(pnx_sp0 + (-116));
L_1021af14: ;
    E_1021af14: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint16_t)loc_74));
    if ((int32_t)(uint16_t)loc_74 < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u)))
    {
        edi = (uint16_t)loc_74;
        goto L_1021b091;
    }
    edi = (uint16_t)loc_74;
    loc_6c = (uint16_t)loc_74;
    E_1021af30: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u));
        goto L_1021af48;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u));
    E_1021af3a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u)) != 0u) goto L_1021b1c5;
L_1021af48: ;
    E_1021af48: ;
    t40 = ebp * 0x48u + 0x480u;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t40));
    *out_eax = t40;
    { xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t41 = Allocator_Generic(t40, (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_ecx, out_edx); }
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t41));
    if (t41 == 0u) goto L_1021b1bb;
    eax = t41;
    ebp = ebp + 0x10u;
    loc_68 = t41;
    E_1021af67: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u)) > 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u));
    E_1021af71: ;
        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
        esi = t42;
        edi = eax;
        ecx = ecx * 0x48u >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ecx * 0x48u & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t43));
        operator_delete(t43, (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_ecx);
        eax = xi_ld32(pnx_sp0 + (-104));
        edi = xi_ld32(pnx_sp0 + (-108));
    }
    E_1021afa4: ;
    t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t44));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(ebp - t44));
    t45 = eax + t44 * 0x48u;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36cu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t46));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = t46;
    { pnx_callee_eax = (*out_eax); t47 = FDtXiReadErrorInfo(0u, t44, t46, t45, ebp - t44, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x98u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if ((int32_t)t47 <= 0) goto L_1021b1bb;
    eax = t47;
    E_1021afd8: ;
    ebp = eax;
L_1021afda: ;
    E_1021afda: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    t48 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u)) * 0x48u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t48));
    *out_eax = t48;
    { xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); xi_st32(pnx_sp0 + (-128), (uint32_t)(xi_ld32(pnx_sp0 + (-128)))); t49 = localtime(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-100))), (*out_ebp), (*out_edi), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u)), (*out_esi), (pnx_sp0_src - 0x8cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-100)), &pnx_callee_eax, out_ecx, out_edx); }
    if (t49 == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u)) * 0x48u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
    E_1021b06b: ;
        t55 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xfc420000u) | 0x420000u;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t55));
    }
    else
    {
        eax = t49;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u)) * 0x48u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u));
    E_1021b013: ;
        t50 = (((xi_ld32(XI_PTR(unsigned char *, eax + 0x10u)) + 1u) << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, esi))) & 0x3c00000u) ^ xi_ld32(XI_PTR(unsigned char *, esi));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t50));
        t51 = ((xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) << 0x11u ^ t50) & 0x3e0000u) ^ t50;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t51));
        t52 = ((xi_ld32(XI_PTR(unsigned char *, eax + 8u)) << 0xcu ^ t51) & 0x1f000u) ^ t51;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t52));
        t53 = ((xi_ld32(XI_PTR(unsigned char *, eax + 4u)) << 6u ^ t52) & 0xfc0u) ^ t52;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t53));
        t54 = ((xi_ld32(XI_PTR(unsigned char *, eax)) ^ t53) & 0x3fu) ^ t53;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t54));
    }
    E_1021b079: ;
    t56 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x370u), (uint32_t)(t56));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        goto L_1021afda;
    }
    E_1021b08d: ;
    ebp = xi_ld32(pnx_sp0 + (-112));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
L_1021b091: ;
    E_1021b091: ;
    t57 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi * 0x48u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u)) + 4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t57));
    t58 = xi_ld32(XI_PTR(unsigned char *, edi * 0x48u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x378u))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint16_t)t57));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t58 & 0x3fu));
    t59 = t58 >> 6u & 0x3fu;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t59));
    t60 = t58 >> 0xcu & 0x1fu;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t60));
    t61 = t58 >> 0x11u & 0x1fu;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t61));
    t62 = t58 >> 0x16u & 0xfu;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10385de0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_ecx = t60;
    *out_edx = t61;
    { xi_st32(pnx_sp0 + (-160), (uint32_t)(t62)); xi_st32(pnx_sp0 + (-156), (uint32_t)(t61)); xi_st32(pnx_sp0 + (-152), (uint32_t)(t60)); pnx_callee_eax = (*out_eax); t63 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x10385de0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xacu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    t66 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t67 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    t68 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(pnx_sp0 + (-96), (uint16_t)((uint16_t)(t66 + t67)));
    t69 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t70 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(pnx_sp0 + (-94), (uint16_t)((uint16_t)((uint16_t)ebp + (uint16_t)t68)));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st16(pnx_sp0 + (-88), (uint16_t)((uint16_t)(((t64 & 0xffff0000u) | (uint16_t)(t69 - t70)) - ((t63 & 0xffff0000u) | t66))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st16(pnx_sp0 + (-92), (uint16_t)((uint16_t)t66));
    xi_st16(pnx_sp0 + (-90), (uint16_t)((uint16_t)ebp));
    xi_st16(pnx_sp0 + (-86), (uint16_t)(0u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t71 = (*out_edx);
    if (edi == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = t71;
    E_1021b13d: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2acu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2acu));
    E_1021b149: ;
            t72 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
            t73 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
            xi_st16(pnx_sp0 + (-80), (uint16_t)((uint16_t)t73));
            xi_st16(pnx_sp0 + (-78), (uint16_t)((uint16_t)((uint16_t)ebp + t72)));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0x80808080u));
            t74 = (uint32_t)(int16_t)((uint16_t)ebp + t72);
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t74));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(int16_t)t73));
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-74), (uint16_t)((uint16_t)ebp));
            xi_st16(pnx_sp0 + (-72), (uint16_t)(0x64u));
            xi_st16(pnx_sp0 + (-70), (uint16_t)(0u));
            { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(int16_t)t73, t74, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    }
    E_1021b188: ;
    t75 = ebp + xi_ld32(pnx_sp0 + (-86));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t75));
    if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-86)) + xi_ld32(pnx_sp0 + (-94)))) > (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)))) goto L_1021b1c5;
    ecx = (xi_ld32(pnx_sp0 + (-94)) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)));
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-86)) + xi_ld32(pnx_sp0 + (-94)));
    ebp = t75;
    loc_70 = t75;
    E_1021b1b2: ;
    t76 = xi_ld32(pnx_sp0 + (-116)) + 1u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t76));
    loc_74 = t76;
    goto L_1021af14;
L_1021b1bb: ;
    E_1021b1bb: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u), (uint32_t)(0u));
L_1021b1c5: ;
    E_1021b1c5: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-120));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    *out_ebp = xi_ld32(pnx_sp0 + (-124));
    return;
}
