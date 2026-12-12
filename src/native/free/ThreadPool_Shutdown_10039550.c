/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ThreadPool_Shutdown_10039550.h"

void ThreadPool_Shutdown(unsigned char *self, uint32_t in_edx, uint32_t *out_eax)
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edx = 8u;
L_1003955c: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(1u));
    }
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_1003955c;
    }
    edx = edx - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edi = 8u;
L_10039571: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x100396a0u)();
        t2 = in_edx;
        eax = t1;
        edx = t2;
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_10039571;
    }
    return;
}
