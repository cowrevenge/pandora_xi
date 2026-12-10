/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d80b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do__vsnprintf_inner_step_100d80b0.h"
#include "fn_10312090_10312090.h"

uint32_t NetCellFont_do__vsnprintf_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1048b6b4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
        goto L_100d80bd;
    }
    return in_eax & 0xffffff00u;
L_100d80bd: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (4808)) < 30)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4808));
        goto L_100d80cb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4808));
    return eax & 0xffffff00u;
L_100d80cb: ;
    if (arg4 == 0u)
    {
        eax = eax * 0x50u + ecx + 0x960u;
        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(arg4 | 0xffu)));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)(arg4 | 0xffu)));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(arg4 | 0xffu)));
        ecx = (arg4 & 0xffffff00u) | (uint8_t)(arg4 | 0xffu);
    }
    else
    {
        eax = eax * 0x50u + ecx + 0x960u;
        t1 = xi_ld8(XI_PTR(unsigned char *, arg4) + (0));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
        t2 = xi_ld8(XI_PTR(unsigned char *, arg4) + (1));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t2));
        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg4) + (2))));
        ecx = (arg4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (3));
    }
    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)ecx));
    xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    fn_10312090(eax + 4u, arg3, 0x40u, eax + 4u, in_edx, &pnx_callee_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u))) + (4808)) + 1u;
    t4 = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
    xi_st32(XI_PTR(unsigned char *, t4) + (4808), (uint32_t)(t3));
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
