/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnDestroyPrimitive_10192490.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

void FsCSKButtons_OnDestroyPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
L_101924a0: ;
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(xi_ld32(self + (8))), esi, eax, edx), 0u);
        t2 = machine_edx;
        if ((int32_t)(esi + 1u) < 13)
        {
            eax = t1;
            edx = t2;
            esi = esi + 1u;
            goto L_101924a0;
        }
        eax = t1;
        edx = t2;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
