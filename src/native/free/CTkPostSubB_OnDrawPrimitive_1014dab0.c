/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPostSubB_OnDrawPrimitive_1014dab0.h"
#include "YkWndBazarMessage_draw_text_line_101ca250.h"
#include "mojishadow_10129f00.h"

void CTkPostSubB_OnDrawPrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t8;
    if (xi_ld8(self + (36)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (36)));
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)(int16_t)xi_ld16(self + (22)) - 2u;
        t2 = (uint32_t)(int16_t)xi_ld16(self + (20)) - 8u;
        *out_ecx = t2;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (mojishadow(t2, t1, (uint32_t)(uintptr_t)(self + 0x24u), 0u, 0x80808080u, ecx, edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        ecx = t3;
        edx = t4;
    }
    if (xi_ld8(self + (68)) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u);
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(self + (68));
        t5 = (edx & 0xffff0000u) | xi_ld16(self + (30));
    t6 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + 0x44u & 0xffff0000u) | xi_ld16(self + (28)));
        *out_edx = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)(YkWndBazarMessage_draw_text_line(XI_CAST(unsigned char *, ecx), 0x90u, t6, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), 0x80606010u, 0u, 0u, 0u, ecx, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
}
