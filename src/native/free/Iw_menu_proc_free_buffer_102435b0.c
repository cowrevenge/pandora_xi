/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102435b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_menu_proc_free_buffer_102435b0.h"
#include "XiAtelBuff_dtor_1008a7b0.h"

uint32_t Iw_menu_proc_free_buffer(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiAtelBuff_dtor(XI_CAST(unsigned char *, esi), esi, esi, esi, (pnx_sp0_src - 0xcu), 0u, &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        t4 = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t5 = (*out_edx);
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
