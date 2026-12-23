/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_fn_1022c260_1022c260.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void KaMenuMagicSel_fn_1022c260(struct KaMenuMagicSel *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1022c27d;
    }
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0x10u)
    {
        eax = (in_eax & 0xffffff00u) | 0x10u;
        edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
        goto L_1022c289;
    }
    edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) == 0x10u)
    {
        eax = (in_eax & 0xffffff00u) | 0x10u;
        goto L_1022c289;
    }
    eax = (in_eax & 0xffffff00u) | 0x10u;
L_1022c27d: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 3u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_1022c289: ;
    *out_edx = edx;
    return;
}
