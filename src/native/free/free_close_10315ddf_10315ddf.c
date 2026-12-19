/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315ddf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_close_10315ddf_10315ddf.h"
#include "free_close_lk_10315e3c_10315e3c.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_close_10315ddf(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10315e24;
    }
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_10315e24;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10320d4fu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t1 = in_ecx;
    t2 = machine_edx;
    *out_ecx = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t3 = free_close_lk_10315e3c(arg1, XI_CAST(unsigned char *, arg1), in_edi, 0u, ecx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    (free_unlock_fhandle_10320dae(arg1, t5, t5, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return t3;
L_10315e24: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t7 = (free_errno_10319c89(0u, ecx, 0u, &pnx_callee_eax), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t7) + (0), (uint32_t)(9u));
    *out_edx = t9;
    t10 = (free_doserrno_10319c92(0u, ecx, 0u, &pnx_callee_eax), 0u);
    t11 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t10) + (0), (uint32_t)(0u));
    *out_edx = t11;
    return 0xffffffffu;
    return 0u;
}
