/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031981f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_write_1031981f_1031981f.h"
#include "free_unlock_fhandle_10320dae_10320dae.h"

uint32_t free_write_1031981f(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_1031986c;
    }
    if (!(xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 1u))
    {
        eax = (arg1 & 0x1fu) * 9u;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_1031986c;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    *out_eax = (arg1 & 0x1fu) * 9u;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = pnx_gcall(0x10320d4fu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t4 = pnx_gcall(0x10319884u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    (free_unlock_fhandle_10320dae(arg1, t6, t6, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return t4;
L_1031986c: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-4)));
    t8 = pnx_gcall(0x10319c89u, 0x0u, 0u, 0u, 0u, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t8) + (0), (uint32_t)(9u));
    *out_edx = t10;
    t11 = pnx_gcall(0x10319c92u, 0x0u, 0u, 0u, 0u, 0u);
    t12 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t11) + (0), (uint32_t)(0u));
    *out_edx = t12;
    return 0xffffffffu;
    return eax;
}
