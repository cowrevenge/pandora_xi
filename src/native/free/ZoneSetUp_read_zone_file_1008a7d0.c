/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_read_zone_file_1008a7d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"

uint32_t ZoneSetUp_read_zone_file(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg2 < 0x3e8u) goto L_1008a7fd;
    if ((uint16_t)arg2 > 0x513u) goto L_1008a7fd;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Scene_GetTableValue(0x6du, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    esi = t1 + (uint16_t)arg2 - 0x3e8u;
L_1008a835: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t7), esi, eax, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0xffffffffu)
    {
        ecx = t9;
        edx = t10;
        edi = t8;
        goto L_1008a84d;
    }
    return 0u;
L_1008a7fd: ;
    if ((uint16_t)arg1 < 0x100u)
    {
        *out_eax = in_eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = Scene_GetTableValue(0x6bu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        esi = t5 + (uint16_t)arg1;
    }
    else
    {
        *out_eax = in_eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = Scene_GetTableValue(0x6eu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        esi = t3 + (uint16_t)arg1 - 0x100u;
    }
    goto L_1008a835;
L_1008a84d: ;
    *out_eax = edi + 0x5dcu;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = Allocator_Generic(edi + 0x5dcu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_ebx = t11;
    *out_edx = t12;
    t13 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t13), esi, t11, edi, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    (XiAtelBuff_empty_a_wrapper(t11, edi, t14, t16, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    XI_GLOBAL(uint32_t, 0x10487e88u) = (uint32_t)(esi);
;
    *out_ebx = in_ebx;
    return t11;
    return eax;
}
