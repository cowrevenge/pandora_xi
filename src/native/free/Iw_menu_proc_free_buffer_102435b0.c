/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102435b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_menu_proc_free_buffer_102435b0.h"

uint32_t Iw_menu_proc_free_buffer(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
    eax = in_eax;
    edx = in_edx;
    edi = 0x10480af0u;
L_102435b7: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x1008a7b0u)();
        t2 = in_ecx;
        t3 = machine_edx;
        *out_edx = t3;
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8b0u)(esi);
        t5 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        eax = t4;
        edx = t5;
    }
    if ((int32_t)(edi + 4u) < (int32_t)0x10480b30u)
    {
        edi = edi + 4u;
        goto L_102435b7;
    }
    return 0u;
    return eax;
}
