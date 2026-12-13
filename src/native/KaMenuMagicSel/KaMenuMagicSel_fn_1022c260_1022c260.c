/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022c260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_fn_1022c260_1022c260.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void KaMenuMagicSel_fn_1022c260(struct KaMenuMagicSel *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (!((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u))
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1022c27d;
    }
    if ((XI_GLOBAL(uint32_t, 0x10485640u)) == 0x10u)
    {
        eax = (in_eax & 0xffffff00u) | 0x10u;
        edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10485640u));
        goto L_1022c289;
    }
    edx = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10485640u));
    if ((XI_GLOBAL(uint32_t, 0x10485642u)) == 0x10u)
    {
        eax = (in_eax & 0xffffff00u) | 0x10u;
        goto L_1022c289;
    }
    eax = (in_eax & 0xffffff00u) | 0x10u;
L_1022c27d: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 3u, eax, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
L_1022c289: ;
    *out_edx = edx;
    return;
}
