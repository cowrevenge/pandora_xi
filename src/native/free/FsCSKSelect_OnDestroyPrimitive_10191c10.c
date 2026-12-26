/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_OnDestroyPrimitive_10191c10.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

void FsCSKSelect_OnDestroyPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        esi = 1u;
L_10191c20: ;
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_edx);
        if ((int32_t)(esi + 1u) < 11)
        {
            eax = t1;
            edx = t2;
            esi = esi + 1u;
            goto L_10191c20;
        }
        eax = t1;
        edx = t2;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
