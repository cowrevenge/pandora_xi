/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "blacklist_request_list_100e0c70.h"
#include "gcCheckBlack_100e0aa0.h"

uint32_t blacklist_request_list(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e0c80;
    }
    return 2u;
L_100e0c80: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (108184)) == 1u) goto L_100e0c94;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    gcCheckBlack(0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return 2u;
L_100e0c94: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (108192)) != 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (108192));
        goto L_100e0ca7;
    }
    return 1u;
L_100e0ca7: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx + (uint32_t)(int16_t)eax * 0x1cu + 0x1a6a8u)) != 0xffffu)
    {
        eax = ecx + (uint32_t)(int16_t)eax * 0x1cu + 0x1a6a4u;
        goto L_100e0ccb;
    }
    return 1u;
L_100e0ccb: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (108184), (uint8_t)(2u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax + 8u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108188), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
    return 0u;
    return eax;
}
