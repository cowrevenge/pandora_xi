/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_do_EnableDraw_101f7b40.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "TargetMenu_SetText_10150ce0.h"

void YkWindows_do_EnableDraw(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10668ed8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10668ed8u));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (KaListBox_EnableDraw(XI_CAST(unsigned char *, ecx), in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XI_GLOBAL(uint32_t, 0x10668ed8u));
        (KaListBox_EnableDrawScroll(XI_CAST(uint32_t *, t3), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
            edx = t5;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
            ecx = t4;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t6 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0xddu);
            t7 = (*out_edx);
            *out_edx = t7;
            pnx_esp = pnx_sp0_src - 0x4u;
            t8 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t6, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return;
}
