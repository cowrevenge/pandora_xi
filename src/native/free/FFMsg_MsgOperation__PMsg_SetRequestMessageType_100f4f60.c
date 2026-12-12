/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SetRequestMessageType_100f4f60.h"
#include "fn_10312eed_10312eed.h"

uint32_t FFMsg_MsgOperation__PMsg_SetRequestMessageType(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    uint32_t t6;
    uint32_t t7;
    if (arg2 > 3u) goto L_100f5006;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f500cu + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f4f74u: goto L_100f4f74;
    case 0x100f4f77u: goto L_100f4f77;
    case 0x100f4f7du: goto L_100f4f7d;
    case 0x100f5000u: goto L_100f5000;
    default: XI_TRAP(0x100f4f6du, "switch");
    }
    return 0;
L_100f4f74: ;
    return 0u;
L_100f4f77: ;
    return 0x16u;
L_100f4f7d: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (172));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184), (uint32_t)(1u));
    if (t2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (156)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (156));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, in_eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, 0u, 0u, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            xi_st32(XI_PTR(unsigned char *, arg1) + (156), (uint32_t)(0u));
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (172));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (168));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (176));
        xi_st32(XI_PTR(unsigned char *, arg1) + (156), (uint32_t)(t3));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (180));
        xi_st32(XI_PTR(unsigned char *, arg1) + (152), (uint32_t)(t4));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (192));
        xi_st32(XI_PTR(unsigned char *, arg1) + (160), (uint32_t)(t5));
        xi_st32(XI_PTR(unsigned char *, arg1) + (164), (uint32_t)(t6));
        xi_st32(XI_PTR(unsigned char *, arg1) + (188), (uint32_t)(t7));
        xi_st32(XI_PTR(unsigned char *, arg1) + (172), (uint32_t)(0u));
        edx = t5;
    }
    *out_edx = edx;
    return 0x17u;
L_100f5000: ;
    return 6u;
L_100f5006: ;
    return 0x15u;
    return eax;
}
