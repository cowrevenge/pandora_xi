/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100afb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiAtelBuff_CheckId_1008b380.h"
#include "XiAtelMess_fn_100e8df0_100e8df0.h"
#include "XiEvent_find_group_member_index_100ae9e0.h"
#include "gcZoneActIndex_100fc2e0.h"
#include "gcZoneCharID_100fc510.h"

uint32_t XiEvent_GetActorIndex(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    case 0x100afb14u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb14;
    case 0x100afb23u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb23;
    case 0x100afb3bu: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb3b;
    case 0x100afb44u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb44;
    case 0x100afb4du: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb4d;
    case 0x100afb56u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb56;
    case 0x100afb5fu: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb5f;
    case 0x100afb68u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb68;
    case 0x100afb7eu: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb7e;
    case 0x100afb83u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb83;
    case 0x100afb88u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb88;
    case 0x100afb8bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb8b;
    case 0x100afb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb91;
    case 0x100afb98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb98;
    case 0x100afb9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afb9e;
    case 0x100afbb4u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbb4;
    case 0x100afbbfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbbf;
    case 0x100afbd1u: ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbd1;
    case 0x100afbd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbd8;
    case 0x100afbdfu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbdf;
    case 0x100afbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbef;
    case 0x100afbf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afbf5;
    default: break;
    }
E_100afb00:
    if (arg1 - 0x7fffffc0u > 0x39u)
    {
        edx = in_edx;
        goto L_100afbb4;
    }
E_100afb14:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100afc08u + xi_ld8(XI_PTR(unsigned char *, 0x100afc34u + arg1 - 0x7fffffc0u)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x100afc34u + arg1 - 0x7fffffc0u));
    switch (t1 - XI_RD)
    {
    case 0x100afb23u: goto L_100afb23;
    case 0x100afb3bu: goto L_100afb3b;
    case 0x100afb44u: goto L_100afb44;
    case 0x100afb4du: goto L_100afb4d;
    case 0x100afb56u: goto L_100afb56;
    case 0x100afb5fu: goto L_100afb5f;
    case 0x100afb68u: goto L_100afb68;
    case 0x100afb7eu: goto L_100afb7e;
    case 0x100afb83u: goto L_100afb83;
    case 0x100afb88u: goto L_100afb88;
    case 0x100afbb4u: goto L_100afbb4;
    default: XI_TRAP(0x100afb1cu, "switch");
    }
    return 0;
L_100afb23: ;
E_100afb23:
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, t16) + (4));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t19));
    *out_eax = t19;
    t20 = (gcZoneActIndex((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t20;
L_100afbd8: ;
E_100afbd8:
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)eax));
L_100afbdf: ;
E_100afbdf:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (0));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) * 4u));
        goto L_100afbf5;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (0));
E_100afbef:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_100afb3b: ;
E_100afb3b:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = (uint32_t)(uintptr_t)((XiEvent_find_group_member_index((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_100afb91: ;
E_100afb91:
    if (eax != 0u) goto L_100afb9e;
E_100afb98:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_100afb44: ;
E_100afb44:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)((XiEvent_find_group_member_index((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    goto L_100afb91;
L_100afb4d: ;
E_100afb4d:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = (uint32_t)(uintptr_t)((XiEvent_find_group_member_index((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    goto L_100afb91;
L_100afb56: ;
E_100afb56:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = (uint32_t)(uintptr_t)((XiEvent_find_group_member_index((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_100afb91;
L_100afb5f: ;
E_100afb5f:
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = (uint32_t)(uintptr_t)((XiEvent_find_group_member_index((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    goto L_100afb91;
L_100afb68: ;
E_100afb68:
    t4 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t4));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(xi_ld16(self + (2))));
    goto L_100afbdf;
L_100afb7e: ;
E_100afb7e:
    eax = arg1 + 0x40u;
L_100afb8b: ;
E_100afb8b:
    *out_esi = arg1 - 0x7fffffc0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (XiAtelMess_fn_100e8df0(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    goto L_100afb91;
L_100afb83: ;
E_100afb83:
    eax = arg1 + 0x44u;
    goto L_100afb8b;
L_100afb88: ;
E_100afb88:
    eax = arg1 + 0x48u;
    goto L_100afb8b;
L_100afb9e: ;
E_100afb9e:
    t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t15));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (24))));
    goto L_100afbdf;
L_100afbb4: ;
E_100afbb4:
    if ((arg1 & 0xff000000u) != 0u) goto L_100afbd1;
E_100afbbf:
    t21 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t21));
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)(xi_ld16(self + (2))));
    goto L_100afbdf;
L_100afbd1: ;
E_100afbd1:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg1));
    eax = arg1 & 0x3ffu;
    goto L_100afbd8;
L_100afbf5: ;
E_100afbf5:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = (XiAtelBuff_CheckId(ecx, xi_ld32(XI_PTR(unsigned char *, arg2) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    *out_esi = in_esi;
    return (t22 & 0xffffff00u) | t22 != 0u;
    return eax;
}
