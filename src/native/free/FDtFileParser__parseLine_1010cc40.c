/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010cc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileParser__parseLine_1010cc40.h"
#include "FDtCondition_Eval_shared_step_101095d0.h"
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtDataSet_do__copyData_10109af0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "GNString_GetAt_10109570.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_ctor_PCUc_10109120.h"
#include "GNString_decode_copy_10109e50.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_1031479c_1031479c.h"

uint32_t FDtFileParser__parseLine(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1b4u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_18c;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1010cc58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-420)); in_esi = xi_ld32(pnx_sp0 + (-416)); in_ebp = xi_ld32(pnx_sp0 + (-412)); in_ebx = xi_ld32(pnx_sp0 + (-408)); *out_ebp = xi_ld32(pnx_sp0 + (-412)); *out_ebx = xi_ld32(pnx_sp0 + (-408)); *out_edi = xi_ld32(pnx_sp0 + (-420)); *out_esi = xi_ld32(pnx_sp0 + (-416)); goto E_1010cc58;
    case 0x1010cc65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cc65;
    case 0x1010cc89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1010cc89;
    case 0x1010cc97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1010cc97;
    case 0x1010ccb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ccb5;
    case 0x1010ccedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cced;
    case 0x1010ccf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ccf1;
    case 0x1010ccf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ccf3;
    case 0x1010cd00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cd00;
    case 0x1010cd37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010cd37;
    case 0x1010cd44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010cd44;
    case 0x1010cd53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010cd53;
    case 0x1010cd60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010cd60;
    case 0x1010cd6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cd6f;
    case 0x1010cd74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cd74;
    case 0x1010cd85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cd85;
    case 0x1010cda1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cda1;
    case 0x1010cda5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cda5;
    case 0x1010ce00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ce00;
    case 0x1010ce0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1010ce0d;
    case 0x1010ce17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1010ce17;
    case 0x1010ce47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ce47;
    case 0x1010ce73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ce73;
    case 0x1010ce88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ce88;
    case 0x1010ce98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ce98;
    case 0x1010ceafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ceaf;
    case 0x1010ceb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010ceb1;
    case 0x1010cebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1010cebb;
    case 0x1010ceecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1010ceec;
    case 0x1010cef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1010cef8;
    case 0x1010cf05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010cf05;
    default: break;
    }
E_1010cc40:
    xi_st32(pnx_sp0 + (-408), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(in_edi));
    eax = in_eax;
    edx = in_edx;
    ebx = 0x20u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
L_1010cc58: ;
E_1010cc58:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t1 = (GNString_fn_10109110(edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t1;
        edx = t2;
        ebx = ebx - 1u;
        edi = edi + 8u;
        goto L_1010cc58;
    }
    edx = t2;
    ebx = ebx - 1u;
E_1010cc65:
    xi_st32(pnx_sp0 + (-424), (uint32_t)(0x23u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t3 = FDtDataSet_do__copyData(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-384)), 0x20u, 0x23u, ebp, ebx, edi, edx, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t3));
    if ((uint16_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1010ceec;
    }
    eax = t3;
    edx = t4;
    ebp = t3;
    loc_18c = t3;
E_1010cc89:
    if (xi_ld16(self + (2074)) == 0u) goto L_1010ce0d;
E_1010cc97:
    t5 = xi_ld32(pnx_sp0 + (-384));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t5));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t6 = (GNString_ctor_PCUc((uint32_t)(pnx_sp0_src + (uint32_t)(-404)), t5, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-424), (uint32_t)(0x1036bf28u));
    *out_ebx = ebx;
    *out_edx = t7;
    t8 = GNString_GetAt(XI_CAST(unsigned char *, t6), 0x1036bf28u, ebx);
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        goto L_1010ccf1;
    }
E_1010ccb5:
    t10 = xi_ld32(pnx_sp0 + (-380));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = xi_ld16(self + (2074));
    t11 = xi_ld16(self + (2074));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t12 = (GNString_ctor_PCUc((uint32_t)(pnx_sp0_src + (uint32_t)(-392)), t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t13 = (*out_edx);
    t14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t11 * 8u + 0x854u);
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t14));
    *out_ebx = ebx;
    *out_edx = t13;
    t15 = FDtCondition_Eval_shared_step(XI_CAST(unsigned char *, t12), t14, (pnx_esp - 0x8u), t14);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-392))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    if (t15 != 0u)
    {
        eax = t17;
        edx = t18;
        ebx = (ebx & 0xffffff00u) | t15 == 0u;
        goto L_1010ccf1;
    }
    eax = t17;
    edx = t18;
    ebx = (ebx & 0xffffff00u) | t15 == 0u;
E_1010cced:
    ebx = (ebx & 0xffffff00u) | 1u;
L_1010ccf3: ;
E_1010ccf3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t19 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-404))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    if ((uint8_t)ebx == 0u)
    {
        edx = t20;
        goto L_1010cd6f;
    }
    eax = t19;
E_1010cd00:
    xi_st16(self + (2074), (uint16_t)((uint16_t)(xi_ld16(self + (2074)) - 1u)));
    t21 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (2074)) * 4u + 0x81cu));
    *out_eax = t21;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t21));
    t24 = (*out_edx);
    if (xi_ld16(self + (2074)) == 0u)
    {
        eax = t23;
        edx = t24;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(0));
        edi = 0x20u;
        goto L_1010cd53;
    }
    eax = t23;
    edx = t24;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(0));
    edi = 0x20u;
L_1010cd37: ;
E_1010cd37:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t25 = (NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t26 = (*out_edx);
    if (edi != 1u)
    {
        eax = t25;
        edx = t26;
        esi = esi - 8u;
        edi = edi - 1u;
        goto L_1010cd37;
    }
    eax = t25;
E_1010cd44:
    *out_ebx = xi_ld32(pnx_sp0 + (-408));
    *out_esi = xi_ld32(pnx_sp0 + (-416));
    *out_edi = xi_ld32(pnx_sp0 + (-420));
    *out_ebp = xi_ld32(pnx_sp0 + (-412));
    return (eax & 0xffffff00u) | 1u;
L_1010ccf1: ;
E_1010ccf1:
    ebx = ebx & 0xffffff00u;
    goto L_1010ccf3;
L_1010cd53: ;
E_1010cd53:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t27 = (NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_edx);
    if (edi != 1u)
    {
        eax = t27;
        edx = t28;
        esi = esi - 8u;
        edi = edi - 1u;
        goto L_1010cd53;
    }
    eax = t27;
E_1010cd60:
    *out_ebx = xi_ld32(pnx_sp0 + (-408));
    *out_esi = xi_ld32(pnx_sp0 + (-416));
    *out_edi = xi_ld32(pnx_sp0 + (-420));
    *out_ebp = xi_ld32(pnx_sp0 + (-412));
    return eax & 0xffffff00u;
L_1010cd6f: ;
E_1010cd6f:
    if ((uint16_t)ebp != 0u)
    {
E_1010cd74:
        ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
        ebp = (uint16_t)ebp;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
L_1010cd85: ;
E_1010cd85:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-424), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        *out_edx = edx;
        t29 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
        t30 = GNString__copyData(XI_CAST(unsigned char *, edi), t29, 0u, t29, ebx, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
        *out_ebx = ebx;
        *out_eax = GNString_decode_copy(XI_CAST(unsigned char *, edi), 0u, t31, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_edx);
        if (ebp != 1u)
        {
            edx = t32;
            ebx = ebx + 4u;
            ebp = ebp - 1u;
            edi = edi + 8u;
            goto L_1010cd85;
        }
E_1010cda1:
        ebp = xi_ld32(pnx_sp0 + (-396));
    }
E_1010cda5:
    t33 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld16(self + (2074)) * 8u + 0x85cu);
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t34 = ((uint32_t)(pnx_sp0_src + (uint32_t)(-256)) & 0xffffff00u) | xi_ld8(self + (2056));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t34));
    *out_eax = t34;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (2074)) * 4u + 0x818u))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (2074)) * 4u + 0x818u)))), (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t33));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (2074)) * 4u + 0x81cu), (uint32_t)(t35));
    t36 = (t35 & 0xffff0000u) | xi_ld16(self + (2074));
    if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)t36 * 4u + 0x81cu)) == 0u)
    {
        eax = t36;
        edx = (uint16_t)t36;
    }
    else
    {
        eax = t36;
        edx = (uint16_t)t36;
E_1010ce00:
        xi_st16(self + (2074), (uint16_t)((uint16_t)(eax + 1u)));
        eax = eax + 1u;
    }
L_1010ceec: ;
E_1010ceec:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(0));
    edi = 0x20u;
L_1010cef8: ;
E_1010cef8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t68 = (NetCellFont_Release(XI_CAST(unsigned char *, esi - 8u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t69 = (*out_edx);
    if (edi != 1u)
    {
        eax = t68;
        edx = t69;
        esi = esi - 8u;
        edi = edi - 1u;
        goto L_1010cef8;
    }
    eax = t68;
E_1010cf05:
    *out_ebx = xi_ld32(pnx_sp0 + (-408));
    *out_esi = xi_ld32(pnx_sp0 + (-416));
    *out_edi = xi_ld32(pnx_sp0 + (-420));
    *out_ebp = xi_ld32(pnx_sp0 + (-412));
    return (eax & 0xffffff00u) | 1u;
L_1010ce0d: ;
E_1010ce0d:
    if ((uint16_t)ebp > 2u)
    {
E_1010ce17:
        t37 = xi_ld32(pnx_sp0 + (-384));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(t37));
        *out_eax = t37;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
        t38 = (GNString_ctor_PCUc((uint32_t)(pnx_sp0_src + (uint32_t)(-404)), t37, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t39 = (*out_edx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x1036bf24u));
        *out_ebx = ebx;
        *out_edx = t39;
        t40 = GNString_GetAt(XI_CAST(unsigned char *, t38), 0x1036bf24u, ebx);
        t41 = (*out_edx);
        *out_edx = t41;
        t42 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-404))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t43 = (*out_edx);
        if (t40 != 0u)
        {
            eax = t42;
            edx = t43;
        }
        else
        {
            eax = t42;
            edx = t43;
            ebx = (ebx & 0xffffff00u) | t40 == 0u;
E_1010ce47:
            t44 = xi_ld32(pnx_sp0 + (-380));
            xi_st32(pnx_sp0 + (-424), (uint32_t)(t44));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
            t45 = (GNString_ctor_PCUc((uint32_t)(pnx_sp0_src + (uint32_t)(-404)), t44, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t46 = (*out_edx);
            xi_st32(pnx_sp0 + (-424), (uint32_t)(0x1036bf1cu));
            *out_ebx = ebx;
            *out_edx = t46;
            t47 = GNString_GetAt(XI_CAST(unsigned char *, t45), 0x1036bf1cu, ebx);
            t48 = (*out_edx);
            *out_edx = t48;
            t49 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-404))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            if (t47 != 0u)
            {
                eax = t49;
                edx = t51;
            }
            else
            {
                ecx = t50;
E_1010ce73:
                t52 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-376))) + (0));
                xi_st32(pnx_sp0 + (-424), (uint32_t)(t52));
                *out_eax = xi_ld32(pnx_sp0 + (-376));
                *out_edx = t52;
                t53 = xi_ld32(pnx_sp0 + (-376));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
                t54 = fn_1031479c(XI_CAST(unsigned char *, ecx), t52, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t55 = (*out_ecx);
                t56 = (*out_edx);
                if (t54 == 0u)
                {
                    eax = t54;
                    edx = t56;
                }
                else
                {
                    eax = t54;
                    ecx = t55;
                    edx = t56;
E_1010ce88:
                    xi_st32(pnx_sp0 + (-424), (uint32_t)(0x70u));
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
                    t57 = (FDtDataSet_fn_101085e0(0x70u, ebp, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t58 = (*out_edx);
                    if (t57 == 0u)
                    {
                        edx = t58;
E_1010ceaf:
                        eax = 0u;
                    }
                    else
                    {
                        eax = t57;
                        edx = t58;
                        edi = t57;
E_1010ce98:
                        t59 = xi_ld32(pnx_sp0 + (-376));
                        xi_st32(pnx_sp0 + (-424), (uint32_t)(t59));
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
                        t60 = (fn_103128b2(t59, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                        t61 = (*out_edx);
                        xi_st32(pnx_sp0 + (-424), (uint32_t)(t60));
                        *out_edx = t61;
                        t62 = (FDtDataSet_ctor(edi, t60, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        t63 = (*out_edx);
                        eax = t62;
                        edx = t63;
                    }
E_1010ceb1:
                    xi_st32(self + (2060), (uint32_t)(eax));
                    if (eax != 0u)
                    {
E_1010cebb:
                        t64 = xi_ld16(self + (2074));
                        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t64 * 4u + 0x81cu), (uint32_t)(eax));
                        t65 = xi_ld32(pnx_sp0 + (-380));
                        xi_st32(pnx_sp0 + (-424), (uint32_t)(t65));
                        *out_edx = t64;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a4u);
    t66 = (uint32_t)(uintptr_t)(GNString__copyData((unsigned char *)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld16(self + (2074)) * 8u + 0x85cu), t65, 0u, t65, ebx, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
                        t67 = (*out_edx);
                        xi_st16(self + (2074), (uint16_t)((uint16_t)(xi_ld16(self + (2074)) + 1u)));
                        eax = t66;
                        edx = t67;
                    }
                }
            }
        }
    }
    goto L_1010ceec;
    return eax;
}
