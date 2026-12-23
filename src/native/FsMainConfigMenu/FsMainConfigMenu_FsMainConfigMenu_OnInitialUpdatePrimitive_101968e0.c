/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101968e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive_101968e0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void FsMainConfigMenu_FsMainConfigMenu_OnInitialUpdatePrimitive(struct FsMainConfigMenu *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 0xbu, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        edx = t1;
        if ((self->field_0x8) != 0u)
        {
            ecx = (self->field_0x8);
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t2 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, ecx), 0xdu, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t3 = (*out_edx);
            if (t2 == 5u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x4u;
                t4 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 5u, 0xdu, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return;
}
