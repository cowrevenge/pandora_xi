/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ae80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_CTkBattleMode_OnUpdatePrimitive_1012ae80.h"
#include "UI_DockReset_1015f760.h"

uint32_t CTkBattleMode_CTkBattleMode_OnUpdatePrimitive(struct CTkBattleMode *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((self->field_0x53) == (self->field_0x54))
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x53);
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x8) == 0u)
        {
            eax = (self->field_0x8);
            edx = in_edx;
        }
        else
        {
            eax = (self->field_0x8);
            *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
            t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
            t2 = (*out_edx);
            t3 = (self->field_0x8);
            *out_eax = t3;
            *out_edx = t2;
            t4 = UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 0u, t3, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}
