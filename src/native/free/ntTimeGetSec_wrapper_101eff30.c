/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101eff30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeGetSec_wrapper_101eff30.h"

uint32_t ntTimeGetSec_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    edi = 0u;
L_101eff41: ;
    if ((uint8_t)arg1 != xi_ld8(XI_PTR(unsigned char *, esi) + (0))) goto L_101eff5a;
    if (arg2 != xi_ld32(XI_PTR(unsigned char *, esi) + (4))) goto L_101eff5a;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 - xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) < 2u)
    {
        eax = t1 - xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        goto L_101eff6c;
    }
    eax = t1 - xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
    ecx = t2;
    edx = t3;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
L_101eff5a: ;
    if ((int32_t)(edi + 1u) < 6)
    {
        esi = esi + 0xcu;
        edi = edi + 1u;
        goto L_101eff41;
    }
    return eax & 0xffffff00u;
L_101eff6c: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
