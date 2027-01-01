/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320c66.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"

void free_get_osfhandle_10320c66(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (param_1 >= (XI_GLOBAL(uint32_t, 0x109f83e0u)))
    {
        eax = param_1;
        ecx = self;
        goto L_10320c91;
    }
    t1 = xi_ld8(XI_PTR(unsigned char *, (param_1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)param_1 >> 5u) * 4u)) + 4u));
    if (!(t1 & 1u))
    {
        eax = (param_1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)param_1 >> 5u) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)param_1 >> 5u) * 4u));
        goto L_10320c91;
    }
    eax = (param_1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)param_1 >> 5u) * 4u));
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, eax)); return; }
L_10320c91: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = in_edx; t2 = (free_errno_10319c89((pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(9u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; *out_edx = edx; t5 = (free_doserrno_10319c92((pnx_sp0_src - 0x4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    *out_edx = edx;
    { *out_eax = 0xffffffffu; return; }
}
