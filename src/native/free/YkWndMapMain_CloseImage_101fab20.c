/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fab20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_CloseImage_101fab20.h"
#include "YkWindows_CanShowMapTitle_101faab0.h"
#include "YkWndMapMain_draw_marks_101fab40.h"

void YkWndMapMain_CloseImage(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWindows_CanShowMapTitle((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        esi = 0u;
L_101fab2f: ;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((YkWndMapMain_draw_marks((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, 0u, 0u, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
        t4 = (*out_edx);
        if ((int32_t)(esi + 1u) < 10)
        {
            eax = t3;
            edx = t4;
            esi = esi + 1u;
            goto L_101fab2f;
        }
    }
    return;
}
