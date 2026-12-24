/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEventModeLocal_100b6180.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEventModeLocal(unsigned char *self, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t addr = 0u;
/* 100b6185: call 0x100af4b0 with one stack argument (1), callee pops it. */
    uint32_t eax = (XiEvent_getwork(1u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

    /* Original saved/restored esi around the call. */
    *out_esi = saved_esi;

    /* 100b618a: or ah, 0x20 */
    uint16_t ax = (uint16_t)eax;
    ax = (uint16_t)((ax & 0x00FFu) | ((ax & 0xFF00u) | 0x2000u));

    /* Keep eax faithful for the rest of the function, although eax is not compared. */
    *out_eax = (eax & 0xFFFF00FFu) | ((uint32_t)ax << 8);

    /* 100b618d: mov word ptr [0x104808fc], ax */
    XI_GLOBAL(uint16_t, 0x104808fcu) = (uint16_t)(ax);
;

    /* 100b6193: add word ptr [esi + 0x256], 3 */
    addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x256u));
    const uint16_t old = xi_ld16(XI_PTR(unsigned char *, addr) + (0));
    xi_st16(XI_PTR(unsigned char *, addr) + (0), (uint16_t)((uint16_t)(old + 3u)));
}
