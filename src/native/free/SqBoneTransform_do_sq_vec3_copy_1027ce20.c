/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ce20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBoneTransform_do_sq_vec3_copy_1027ce20.h"
#include "M4fTransform_1027ef40.h"
#include "SqBoneTransform_do_sqskSkeletonFindBone_1027cf30.h"
#include "SqMat44_Multiply_10280160.h"
#include "sq_vec3_copy_10274670.h"

void SqBoneTransform_do_sq_vec3_copy(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char pnx_frame[252];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 212;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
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
    case 0x1027ce3bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1027ce3b;
    case 0x1027ce5du: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_1027ce5d;
    case 0x1027ce86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1027ce86;
    case 0x1027ceb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1027ceb2;
    case 0x1027ceb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1027ceb6;
    case 0x1027ced0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1027ced0;
    case 0x1027cef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1027cef7;
    default: break;
    }
E_1027ce20:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    if (arg2 != arg3) goto L_1027ce5d;
E_1027ce3b:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg5));
    *out_eax = arg4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-184), xi_ld32(pnx_sp0 + (-152)));
    t1 = (sq_vec3_copy(XI_CAST(uint32_t *, arg5), XI_CAST(uint32_t *, arg4)), 0u);
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t2;
    return;
L_1027ce5d: ;
E_1027ce5d:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t3 = pnx_gcall(0x1027eb10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-148)));
    t6 = pnx_gcall(0x1027c920u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(in_edi));
    eax = t6 * 0x9cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    esi = arg2;
L_1027ce86: ;
E_1027ce86:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(eax + 0x1cu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-152)));
    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), eax + 0x1cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t7;
    t8 = pnx_gcall(0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (104)) == arg3) goto L_1027ced0;
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
E_1027ceb2:
    if (esi == 0u) goto L_1027cef7;
E_1027ceb6:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-144)));
    t11 = pnx_gcall(0x1027c920u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))));
    eax = t11 * 0x9cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1027ce86;
L_1027ced0: ;
E_1027ced0:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg5));
    *out_eax = arg5;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    t15 = (M4fTransform(arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), arg4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t16 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_edx = t16;
    return;
L_1027cef7: ;
E_1027cef7:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t12 = (M4fTransform((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), arg4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(arg1));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-164)));
    t13 = (SqBoneTransform_do_sqskSkeletonFindBone(arg1, arg3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), arg5, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t14 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-148));
    *out_edi = xi_ld32(pnx_sp0 + (-152));
    *out_edx = t14;
    return;
}
