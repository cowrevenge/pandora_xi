/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_100c3e70_100c3e70.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "XiAtelBuff_dtor_1008a7b0.h"

uint32_t XiModelActor_fn_100c3e70(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiActor_GetHead(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u) goto L_100c3ebd;
    eax = t1;
    edx = t2;
L_100c3e7e: ;
    if (eax == arg1) goto L_100c3e8f;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (XiActor_GetNext(XI_CAST(uint32_t *, eax), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100c3e7e;
    }
    return (uint32_t)(eax);
L_100c3e8f: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        *out_edx = edx;
        t5 = xi_ld16(XI_PTR(unsigned char *, esi) + (116));
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = (XiAtelBuff_dtor(XI_CAST(unsigned char *, (*out_edx)), esi, esi, esi, (pnx_sp0_src - 0xcu), 0u, &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        xi_st32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t5 * 4u), (uint32_t)(0u));
    }
L_100c3ebd: ;
    return (uint32_t)(eax);
}
