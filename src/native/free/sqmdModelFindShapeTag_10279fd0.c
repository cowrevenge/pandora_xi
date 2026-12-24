/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindShapeTag_10279fd0.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_GetItemName_10279ad0.h"

uint32_t sqmdModelFindShapeTag(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10279ffa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_10279fe4: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqmdModel_GetItemKind3(arg1, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == arg2)
    {
        ecx = t2;
        edx = t3;
        goto L_1027a022;
    }
    ecx = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        esi = esi + 1u;
        goto L_10279fe4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
L_10279ffa: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103b3e6cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_1027a022: ;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = sqmdModel_GetItemName(0u, arg1, 3u, esi, eax, edx, esi, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    return t4;
    return eax;
}
