/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007b0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PolErrMsgLoop_1007b0a0.h"
#include "send_0x02C_itemsearch_100ec350.h"

uint32_t PolErrMsgLoop(uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        goto L_1007b0b3;
    }
    return -arg3;
L_1007b0b3: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        if (eax == 2u) goto L_1007b0cf;
        if (eax != 3u) goto L_1007b0d4;
L_1007b0cf: ;
        eax = 1u;
    }
L_1007b0d4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = send_0x02C_itemsearch(eax, ecx, 0x1007b0f0u, 0u, ecx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = in_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = arg3;
        edx = t2;
    }
    else
    {
        edx = t2;
        eax = -arg3;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
