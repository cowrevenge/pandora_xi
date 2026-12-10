/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "fn_10312090_10312090.h"

uint32_t YkWndPartyLeader1_fn_100e8b80(uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e8b90;
    }
    return 0u;
L_100e8b90: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (38912), (uint8_t)(arg_0x4));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38908), (uint32_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38912)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e8bc9;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38912));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (eax == 1u) goto L_100e8c5a;
    eax = eax - 1u;
    if (eax != 4u) goto L_100e8bcd;
L_100e8bc9: ;
    arg_0x4 = (uint32_t)(0u);
L_100e8bcd: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg_0x4 * 0x64u + 0x9534u));
    t2 = edx + t1 * 0x70u + (uint8_t)arg_0x4 * 0x8c4u + 0x57dau;
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    fn_10312090(t2, edx + 0x3c3a4u, 0x10u, edx + t1 * 0x70u, in_edx, &pnx_callee_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, edx + t1 * 0x70u + (uint8_t)t3 * 0x8c4u + 0x57ecu), (uint32_t)(t4));
    t6 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t7 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265640));
    xi_st16(XI_PTR(unsigned char *, edx + t1 * 0x70u + (uint8_t)t3 * 0x8c4u + 0x57f0u), (uint16_t)((uint16_t)t7));
    t8 = edx + t1 * 0x70u + (uint8_t)t3 * 0x8c4u + 0x57d8u;
    xi_st16(XI_PTR(unsigned char *, t8) + (46), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608))));
    *out_edx = (t5 & 0xffff0000u) | t7;
    return t8;
L_100e8c5a: ;
    arg_0x4 = (uint32_t)(1u);
    goto L_100e8bcd;
    return eax;
}
