/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024bd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_do_forward_indirect_a_1024bd90.h"
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "operator_delete_10311bf0.h"

uint32_t sound_do_forward_indirect_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1 & 2u) == 0u) goto L_1024bde3;
    if ((int32_t)(xi_ld32(self + (-4)) - 1u) < 0)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-4)) * 0x1c0u);
        ecx = xi_ld32(self + (-4)) - 1u;
        edx = in_edx;
    }
    else
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-4)) * 0x1c0u);
        ecx = xi_ld32(self + (-4)) - 1u;
        edx = in_edx;
        esi = eax + 0x58u;
        edi = ecx + 1u;
L_1024bdbc: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (LobbyThread_forward_indirect_a(XI_CAST(uint32_t *, esi - 0x1c0u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0x1c0u;
            edi = edi - 1u;
            goto L_1024bdbc;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        operator_delete((uint32_t)(uintptr_t)(self - 4u), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_1024bde3: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)((LobbyThread_forward_indirect_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
