/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquipBase_moveCursor_10131810.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void CTkEquipBase_moveCursor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(arg1, 0u);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (t4 & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | (uint8_t)arg2;
        ecx = t5;
        edx = t6;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t7 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        eax = t7;
    }
    return;
}
