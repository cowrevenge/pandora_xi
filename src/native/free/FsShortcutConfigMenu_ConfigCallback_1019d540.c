/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_ConfigCallback_1019d540.h"
#include "FsShortcutConfigMenu_keyboardStoreToAssin_1019cfa0.h"

uint32_t FsShortcutConfigMenu_ConfigCallback(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    if ((int32_t)arg1 < 106)
    {
        edx = in_edx;
    }
    else
    {
        if ((int32_t)arg1 > 134)
        {
            edx = in_edx;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x10662774u)) == 0u)
            {
                edx = in_edx;
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10662774u));
                xi_st8(XI_PTR(unsigned char *, arg1 + ecx - 0x41u), (uint8_t)((uint8_t)arg2));
                *out_edx = (in_edx & 0xffffff00u) | (uint8_t)arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (FsShortcutConfigMenu_keyboardStoreToAssin(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662774u))), arg1, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t1 = (*out_edx);
                edx = t1;
            }
        }
    }
    *out_edx = edx;
    return 1u;
    return 0u;
}
