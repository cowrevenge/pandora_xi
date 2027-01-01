/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103195e1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_read_103195e1_103195e1.h"
#include "free_read_lk_10319646_10319646.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_read_103195e1(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg1 >= (XI_GLOBAL(uint32_t, 0x109f83e0u)))
    {
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_1031962e;
    }
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_1031962e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    *out_ecx = ecx;
    (free_lock_fhandle_10320d4f(arg1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_ecx = t1;
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t3 = free_read_lk_10319646(0u, arg1, arg2, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_esi, (pnx_sp0_src - 0x1cu), arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    free_unlock_fhandle_10320dae(arg1, t5, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t3;
L_1031962e: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t7 = (free_errno_10319c89((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t7), (uint32_t)(9u));
    { pnx_callee_eax = (*out_eax); *out_ecx = t8; *out_edx = t9; t10 = (free_doserrno_10319c92((pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t10), (uint32_t)(0u));
    *out_edx = t11;
    return 0xffffffffu;
}
