/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do__vsnprintf_a_inner_step_100d8020.h"
#include "fn_10312090_10312090.h"

uint32_t NetCellFont_do__vsnprintf_a_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1048b6b4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
        goto L_100d802f;
    }
    return in_eax & 0xffffff00u;
L_100d802f: ;
    t1 = xi_divs(xi_ld32(XI_PTR(unsigned char *, esi) + (4804)) + 1u, 0x1eu);
    t2 = xi_mods(xi_ld32(XI_PTR(unsigned char *, esi) + (4804)) + 1u, 0x1eu);
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4804));
    xi_st32(XI_PTR(unsigned char *, esi) + (4804), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u))) + (4804)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u))) + (4800)))
    {
        ecx = esi + t3 * 0x50u;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u))) + (4804));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1048b6b4u))) + (4800));
        ecx = esi + t3 * 0x50u;
        esi = (XI_GLOBAL(uint32_t, 0x1048b6b4u));
        t4 = xi_divs(eax + 1u, 0x1eu);
        t5 = xi_mods(eax + 1u, 0x1eu);
        xi_st32(XI_PTR(unsigned char *, esi) + (4800), (uint32_t)(t5));
        edx = t5;
    }
    if (arg2 == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)(arg2 | 0xffu)));
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)(arg2 | 0xffu)));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(arg2 | 0xffu)));
        eax = (arg2 & 0xffffff00u) | (uint8_t)(arg2 | 0xffu);
    }
    else
    {
        t6 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
        t7 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)((uint8_t)t7));
        xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (0))));
        eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    }
    xi_st8(XI_PTR(unsigned char *, ecx) + (3), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = fn_10312090(ecx + 4u, arg1, 0x40u, eax, in_edx, &pnx_callee_edx);
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
