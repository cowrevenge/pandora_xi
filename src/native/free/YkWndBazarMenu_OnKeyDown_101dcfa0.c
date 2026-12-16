/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dcfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMenu_OnKeyDown_101dcfa0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndShop_Open_102107d0.h"
#include "YmSePlayBeep_10037c50.h"

void YkWndBazarMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101dcff6;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101dcfe5;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101dcff6;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))) + (25)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663484u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))) + (25)));
        goto L_101dcfdd;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663484u));
    xi_st8(XI_PTR(unsigned char *, eax) + (22), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (23), (uint8_t)(0x73u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f868u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1036f868u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_101dcfdd: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    return;
L_101dcfe5: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066348cu));
    t6 = (XI_GLOBAL(uint32_t, 0x1066348cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), t6, 0u, (XI_GLOBAL(uint32_t, 0x10664508u)), 0u, in_edx, 0u, 0u), 0u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
L_101dcff6: ;
    *out_edx = edx;
    return;
}
