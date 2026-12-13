/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "CTkMenuCtrlData_dtor_10117460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_DeleteMenuAll(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1015d9f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015d9f6;
    case 0x1015da12u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015da12;
    case 0x1015da22u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015da22;
    case 0x1015da2au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015da2a;
    case 0x1015da43u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015da43;
    case 0x1015da5fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1015da5f;
    case 0x1015da6fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1015da6f;
    case 0x1015da77u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1015da77;
    case 0x1015da79u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015da79;
    case 0x1015da92u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015da92;
    case 0x1015daaeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1015daae;
    case 0x1015dabeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1015dabe;
    case 0x1015dac6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1015dac6;
    case 0x1015dac8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015dac8;
    case 0x1015dad9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015dad9;
    case 0x1015dae5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015dae5;
    case 0x1015daefu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015daef;
    case 0x1015dafbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015dafb;
    default: break;
    }
E_1015d9e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1015da2a;
    }
    eax = t1;
    edx = t2;
    loc_4 = t1;
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_1015d9f6: ;
E_1015d9f6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_edx = t4;
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10126580u)(eax);
    t6 = machine_edx;
    if (t3 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        esi = t3;
E_1015da12:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = (CTkMenuCtrlData_dtor(XI_CAST(unsigned char *, esi), eax, 0u, 0u, esi, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        operator_delete(esi, in_eax);
        t10 = machine_edx;
        edx = t10;
    }
E_1015da22:
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1015d9f6;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1015da2a: ;
E_1015da2a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t12 = machine_edx;
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), &pnx_callee_eax), 0u));
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
    if (t13 == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_1015da79;
    }
    eax = t13;
    edx = t14;
    loc_4 = t13;
L_1015da43: ;
E_1015da43:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t15 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_edx = t16;
    t17 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10126580u)(eax);
    t18 = machine_edx;
    if (t15 == 0u)
    {
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
        edi = t15;
E_1015da5f:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t19 = ((uint32_t (*)(void))(uintptr_t)0x1011af20u)();
        t20 = in_ecx;
        t21 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        operator_delete(edi, in_eax);
        t22 = machine_edx;
        edx = t22;
    }
E_1015da6f:
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1015da43;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
E_1015da77:
L_1015da79: ;
E_1015da79:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t23 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1cu), edx), 0u));
    t24 = machine_edx;
    *out_edx = t24;
    t25 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), &pnx_callee_eax), 0u));
    t26 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t25));
    if (t25 == 0u)
    {
        eax = t25;
        edx = t26;
        loc_4 = t25;
        goto L_1015dac8;
    }
    eax = t25;
    loc_4 = t25;
L_1015da92: ;
E_1015da92:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t27 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), &pnx_callee_edx);
    t28 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_edx = t28;
    t29 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10126580u)(eax);
    t30 = machine_edx;
    if (t27 == 0u)
    {
        edx = t30;
    }
    else
    {
        eax = t29;
        edx = t30;
        edi = t27;
E_1015daae:
        *out_eax = eax;
        *out_ecx = edi;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t31 = (CTkObject_dtor(), 0u);
        t32 = in_ecx;
        t33 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        operator_delete(edi, in_eax);
        t34 = machine_edx;
        edx = t34;
    }
E_1015dabe:
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1015da92;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
E_1015dac6:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_1015dac8: ;
E_1015dac8:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t35 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u), edx), 0u));
    t36 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x1057845cu)) == 0u)
    {
        eax = t35;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057845cu));
        edx = t36;
E_1015dad9:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t38 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))))(ecx, 1u);
        XI_GLOBAL(uint32_t, 0x1057845cu) = (uint32_t)(0u);
;
        eax = t38;
    }
E_1015dae5:
    if ((XI_GLOBAL(uint32_t, 0x10578460u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578460u));
E_1015daef:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))))(ecx, 1u);
        XI_GLOBAL(uint32_t, 0x10578460u) = (uint32_t)(0u);
;
    }
E_1015dafb:
    t39 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(self + (84), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t39;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return;
}
