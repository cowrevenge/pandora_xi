/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ade80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfGet_100ade80.h"
#include "gcConfGet_inner_step_100e4960.h"
#include "gcConfGet_inner_step_a_100ad8f0.h"

uint32_t gcConfGet(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_100aded2;
    }
    eax = arg_0x4;
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x1035be48u + (uint16_t)arg2))));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + (uint8_t)arg_0x4 * 4u));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = gcConfGet_inner_step(t1, eax, edx, &pnx_callee_edx);
    t3 = in_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100adece;
    }
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = gcConfGet_inner_step_a(arg2, arg3, arg4, arg4, in_ecx, in_edx, &pnx_callee_edx);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
L_100adece: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100aded2: ;
    return eax & 0xffffff00u;
    return eax;
}
