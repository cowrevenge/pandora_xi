/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBoneTransform_do_sqskSkeletonFindBone_1027cf30.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sqskSkeletonFindBone_1027c920.h"
#include "M4fInverse_1027f100.h"
#include "M4fTransform_1027ef40.h"
#include "SqMat44_Multiply_10280160.h"

void SqBoneTransform_do_sqskSkeletonFindBone(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xe0u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0xe4u);
    t1 = (sqskSkeletonFindBone(XI_CAST(uint32_t *, arg1), arg2, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    pnx_esp = pnx_sp0_src - 0xc4u;
    t3 = (SqMatrixConnect_SetIdentity((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    eax = t3;
    ebx = t1 * 0x9cu + t2;
    esi = arg2;
L_1027cf69: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(ebx + 0x1cu));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    pnx_esp = pnx_sp0_src - 0xd4u;
    (SqMat44_Multiply((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), ebx + 0x1cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    *out_edx = t4;
    t5 = pnx_gcall_at(pnx_esp, 0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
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
    pnx_esp = pnx_sp0_src - 0xccu;
    t8 = (sqskSkeletonFindBone(XI_CAST(uint32_t *, arg1), esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    ebx = t8 * 0x9cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    goto L_1027cf69;
L_1027cfaf: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    pnx_esp = pnx_sp0_src - 0xc4u;
    M4fInverse(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), ebx, 0u, edx, esi, 0u, (pnx_sp0_src - 0xd8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg4));
    pnx_esp = pnx_sp0_src - 0xccu;
    (M4fTransform(arg4, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), arg3, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-196));
    *out_esi = xi_ld32(pnx_sp0 + (-200));
    *out_edi = xi_ld32(pnx_sp0 + (-204));
    return;
}
