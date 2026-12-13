/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_dtor_1021c040.h"
#include "KmItemBase_dtor_1021d260.h"

void KmItem_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1021c100u)(0u, 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x804u);
    edi = 0x51u;
L_1021c058: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (KmItemBase_dtor(), 0u);
    t4 = machine_edx;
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
