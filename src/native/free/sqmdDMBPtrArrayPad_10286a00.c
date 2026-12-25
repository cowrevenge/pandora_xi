/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBPtrArrayPad_10286a00.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBWordSave_10285fb0.h"

uint32_t sqmdDMBPtrArrayPad(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        goto L_10286a39;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    if (eax == 0u) goto L_10286a77;
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (fn_10313de9(arg2, 0u, in_edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    t3 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b8444u, 0u, in_edi, t2, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return (t3 & 0xffffff00u) | (uint8_t)(t3 | 0xffu);
L_10286a39: ;
    if (eax == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (fn_10313de9(arg2, 0u, in_edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        *out_ecx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t7 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t6, 0x103b8420u, 0u, in_edi, t6, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    if ((int32_t)arg1 <= 0) goto L_10286a76;
    esi = arg1;
L_10286a65: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0xefbeddbau, arg2, in_edi, edx, esi, (pnx_esp - 0xcu), 0xefbeddbau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (esi != 1u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = esi - 1u;
        goto L_10286a65;
    }
    eax = t10;
L_10286a76: ;
L_10286a77: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
