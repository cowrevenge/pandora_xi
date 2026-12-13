/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubG_OnKeyDown_10143fc0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void AbilitySortMenuSubG_OnKeyDown(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_10143fd0;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    if (eax == 1u)
    {
        edx = in_edx;
        goto L_10144010;
    }
    eax = eax - 1u;
    return;
L_10143fd0: ;
    if (arg_0x8 != 0x14u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578284u));
        edx = (in_edx & 0xffff0000u) | arg_0x8;
        goto L_10143ff5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578284u));
    edx = (in_edx & 0xffff0000u) | arg_0x8;
    if (eax != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0xffffffffu));
    }
    if ((XI_GLOBAL(uint32_t, 0x10578288u)) == 0u)
    {
        edx = 0xffffffffu;
        goto L_10144010;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578288u));
    edx = 0xffffffffu;
L_1014400d: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(edx));
L_10144010: ;
    t1 = xi_ld32(self + (8));
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t1, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10143ff5: ;
    if (eax != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)((uint32_t)(int16_t)edx));
    }
    if ((XI_GLOBAL(uint32_t, 0x10578288u)) == 0u) goto L_10144010;
    eax = (XI_GLOBAL(uint32_t, 0x10578288u));
    edx = (uint32_t)(int16_t)edx;
    goto L_1014400d;
}
