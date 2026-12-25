/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029cfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "R3MA_in_file_sqmdScript_a_1029cfe0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"

uint32_t R3MA_in_file_sqmdScript_a(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0u) goto L_1029d010;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = sq_debug_printf(0x103bc9a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_1029d00b: ;
    return 0u;
L_1029d010: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109a2854u)) <= 0) goto L_1029d00b;
    edx = in_edx;
    esi = 0u;
L_1029d01b: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109a284cu))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x109a284cu));
    t5 = (XI_GLOBAL(uint32_t, 0x109a284cu));
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = sqScript_TokenEquals(XI_CAST(unsigned char *, t4), arg1, t4, 0u, edx, (pnx_esp - 0xcu), arg1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 == 0u) goto L_1029d040;
    edx = t7;
    if ((int32_t)(esi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109a2854u)))
    {
        esi = esi + 1u;
        goto L_1029d01b;
    }
    return 0u;
L_1029d040: ;
    return xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109a2850u))));
    return 0u;
}
