/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100977f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_100977f0_100977f0.h"
#include "XiAtelBuff_fn_100973f0_100973f0.h"

uint32_t XiAtelBuff_fn_100977f0(struct XiAtelBuff *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((self->field_0x120) >> 8u & 2u) == 0u)
    {
        eax = (self->field_0x120);
        edx = in_edx;
        goto L_10097822;
    }
    eax = (self->field_0x120);
    if (((self->field_0x128) & 8u) != 0u)
    {
        edx = in_edx;
        goto L_10097822;
    }
    if ((int8_t)eax >= 0)
    {
        edx = in_edx;
        goto L_10097825;
    }
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u)
    {
        edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
        goto L_10097825;
    }
    edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807f5u));
    if ((self->field_0x12e) & 1u) goto L_10097822;
    if ((eax & 0x20000u) == 0u) goto L_10097834;
L_10097822: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10097825: ;
    if ((eax >> 8u & 0xc0u) != 0u) goto L_10097822;
    if ((int8_t)(uintptr_t)(self->field_0x130) < 0)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x130);
        goto L_10097822;
    }
L_10097834: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = XiAtelBuff_fn_100973f0(0u, XI_PTRP(struct XiAtelBuff *, self), eax, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    *out_edx = t2;
    return (t1 & 0xffffff00u) | (uint8_t)t1 == 0u;
    return eax;
}
