/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_dtor_1021c040.h"
#include "FaqHelp_SaveAndRelease_1021c100.h"
#include "KmItemBase_dtor_1021d260.h"

void KmItem_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(FaqHelp_SaveAndRelease((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, in_eax, 0u, in_edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x804u);
    edi = 0x51u;
L_1021c058: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (KmItemBase_dtor(), 0u);
    t4 = (*out_edx);
    if (edi != 1u)
    {
        eax = t3;
        edx = t4;
        esi = esi - 0x18u;
        edi = edi - 1u;
        goto L_1021c058;
    }
    return;
}
