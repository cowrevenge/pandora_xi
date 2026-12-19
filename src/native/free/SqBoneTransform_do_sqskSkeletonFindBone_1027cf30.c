/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBoneTransform_do_sqskSkeletonFindBone_1027cf30.h"
#include "M4fTransform_1027ef40.h"
#include "SqMat44_Multiply_10280160.h"

void SqBoneTransform_do_sqskSkeletonFindBone(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-196)));
    t1 = pnx_gcall(0x1027c920u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-212)));
    t3 = pnx_gcall(0x1027eb10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    eax = t3;
    ebx = t1 * 0x9cu + t2;
    esi = arg2;
L_1027cf69: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(ebx + 0x1cu));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-204)));
    (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), ebx + 0x1cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_edx = t4;
    t5 = pnx_gcall(0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (104)) == 0u)
    {
        eax = t5;
        goto L_1027cfaf;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-196)));
    t8 = pnx_gcall(0x1027c920u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))));
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    ebx = t8 * 0x9cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1027cf69;
L_1027cfaf: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
    pnx_gcall(0x1027f100u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-192))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
    (M4fTransform(arg4, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), arg3, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-196));
    *out_esi = xi_ld32(pnx_sp0 + (-200));
    *out_edi = xi_ld32(pnx_sp0 + (-204));
    return;
}
