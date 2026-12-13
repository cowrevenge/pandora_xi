/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusLevelMenu_open_10147580.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void StatusLevelMenu_open(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x105783e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783e8u));
        xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)((uint8_t)arg1));
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371518u, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371518u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
