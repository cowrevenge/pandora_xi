/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_ctor_step_ClearWords_1022d7a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_wrapper_1022db80.h"
#include "MenuPanels_LoadStringTable_1022eee0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Scene_GetTableValue_1025b580.h"

uint32_t SortConfirmMenu_ctor_step_ClearWords(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xc4u;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022d7b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebx = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1022d7b6;
    case 0x1022d7c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebx = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1022d7c4;
    case 0x1022d7cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-132)); in_esi = xi_ld32(pnx_sp0 + (-128)); in_ebx = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_1022d7ca;
    case 0x1022d7dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1022d7da;
    case 0x1022d7fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1022d7fd;
    case 0x1022d803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1022d803;
    case 0x1022d985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1022d985;
    case 0x1022d9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1022d9b4;
    default: break;
    }
E_1022d7a0:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x74u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x7cu);
    t1 = Allocator_Generic(0x74u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_1022d7c4:
        XI_GLOBAL(uint32_t, 0x10668378u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t1;
        edx = t3;
E_1022d7b6:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x84u;
        t4 = (KaListBox_ctor_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10668378u) = (uint32_t)(t4);
;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1022d7ca:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x14u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x7cu);
    t7 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
E_1022d7fd:
        XI_GLOBAL(uint32_t, 0x1066837cu) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t7;
        edx = t9;
        esi = t7;
E_1022d7da:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x84u;
        t10 = (NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(0xffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033c578u));
        XI_GLOBAL(uint32_t, 0x1066837cu) = (uint32_t)(esi);
;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
E_1022d803:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xdu));
    xi_st16(pnx_sp0 + (-120), (uint16_t)(0x49u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x84u;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x15u, 0u, pnx_esp, 0xdu, 0x15u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t13));
    xi_st16(pnx_sp0 + (-112), (uint16_t)(0x4au));
    *out_ecx = t14;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x8cu;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x16u, 0u, pnx_esp, 0xdu, 0x16u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x17u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t16));
    xi_st16(pnx_sp0 + (-104), (uint16_t)(0x4bu));
    *out_ecx = t17;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x94u;
    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x17u, 0u, pnx_esp, 0xdu, 0x17u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t19));
    xi_st16(pnx_sp0 + (-96), (uint16_t)(0x4cu));
    *out_ecx = t20;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x9cu;
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x18u, 0u, pnx_esp, 0xdu, 0x18u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x83u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t22));
    xi_st16(pnx_sp0 + (-88), (uint16_t)(0x4du));
    *out_ecx = t23;
    *out_edx = t24;
    pnx_esp = pnx_sp0_src - 0xa4u;
    t25 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x83u, 0u, pnx_esp, 0xdu, 0x83u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x86u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t25));
    xi_st16(pnx_sp0 + (-80), (uint16_t)(0x4eu));
    *out_ecx = t26;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0xacu;
    t28 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x86u, 0u, pnx_esp, 0xdu, 0x86u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x87u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t28));
    xi_st16(pnx_sp0 + (-72), (uint16_t)(0x4fu));
    *out_ecx = t29;
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0xb4u;
    t31 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x87u, 0u, pnx_esp, 0xdu, 0x87u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x8fu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t31));
    xi_st16(pnx_sp0 + (-64), (uint16_t)(0x50u));
    *out_ecx = t32;
    *out_edx = t33;
    pnx_esp = pnx_sp0_src - 0xbcu;
    t34 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x8fu, 0u, pnx_esp, 0xdu, 0x8fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t34));
    xi_st16(pnx_sp0 + (-56), (uint16_t)(0x51u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x90u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0xdu));
    *out_ecx = t35;
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0x84u;
    t37 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x90u, 0u, pnx_esp, 0xdu, 0x90u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x9fu));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t37));
    xi_st16(pnx_sp0 + (-48), (uint16_t)(0x55u));
    *out_ecx = t38;
    *out_edx = t39;
    pnx_esp = pnx_sp0_src - 0x8cu;
    t40 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x9fu, 0u, pnx_esp, 0xdu, 0x9fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xb7u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t40));
    xi_st16(pnx_sp0 + (-40), (uint16_t)(0x56u));
    *out_ecx = t41;
    *out_edx = t42;
    pnx_esp = pnx_sp0_src - 0x94u;
    t43 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xb7u, 0u, pnx_esp, 0xdu, 0xb7u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0xbcu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t43));
    xi_st16(pnx_sp0 + (-32), (uint16_t)(0x57u));
    *out_ecx = t44;
    *out_edx = t45;
    pnx_esp = pnx_sp0_src - 0x9cu;
    t46 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xbcu, 0u, pnx_esp, 0xdu, 0xbcu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x98u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t46));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0x52u));
    *out_ecx = t47;
    *out_edx = t48;
    pnx_esp = pnx_sp0_src - 0xa4u;
    t49 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x98u, 0u, pnx_esp, 0xdu, 0x98u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x99u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t49));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0x53u));
    *out_ecx = t50;
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0xacu;
    t52 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x99u, 0u, pnx_esp, 0xdu, 0x99u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x9au));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t52));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0x54u));
    *out_ecx = t53;
    *out_edx = t54;
    pnx_esp = pnx_sp0_src - 0xb4u;
    t55 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x9au, 0u, pnx_esp, 0xdu, 0x9au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t55));
    ecx = t56;
    edx = t57;
    ebx = 0x1066833cu;
    esi = 0x10667a90u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-116));
L_1022d985: ;
E_1022d985:
    t58 = xi_ld16(XI_PTR(unsigned char *, edi) + (-4));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t58));
    *out_eax = t58;
    pnx_esp = pnx_sp0_src - 0x84u;
    t59 = Scene_GetTableValue(t58, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t59));
    *out_edx = t60;
    t61 = MenuPanels_LoadStringTable(0u, XI_CAST(unsigned char *, esi), t59, in_af, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t62 = (*out_edx);
    t63 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t63));
    if ((int32_t)(esi + 0x94u) < (int32_t)0x1066833cu)
    {
        ecx = t63;
        edx = t62;
        ebx = ebx + 4u;
        esi = esi + 0x94u;
        edi = edi + 8u;
        goto L_1022d985;
    }
    eax = t61;
E_1022d9b4:
    *out_ebx = xi_ld32(pnx_sp0 + (-124));
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = xi_ld32(pnx_sp0 + (-132));
    return eax;
}
