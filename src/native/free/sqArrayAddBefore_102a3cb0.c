/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArrayAddBefore_102a3cb0.h"
#include "sqArrayAddAfter_shared_step_102a3b00.h"
#include "sqArrayInsert_102a3b80.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqArrayAddBefore(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqArrayAddAfter_shared_step(arg1, arg2, out_eax, (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0xffffffffu)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102a3cf4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bd858u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return esi;
L_102a3cf4: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    (sqArrayInsert(arg1, esi, arg3, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return esi;
    return eax;
}
