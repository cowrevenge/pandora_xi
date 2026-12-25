/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBPtrArraySave_10286970.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "sqmdDMBWordSave_10285fb0.h"

uint32_t sqmdDMBPtrArraySave(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u) goto L_102869c7;
    if (arg2 == 0u) goto L_102869c7;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (fn_10313de9(arg3, 0u, in_edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = t2;
        t4 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t4, 0x103b83fcu, 0u, in_edi, t3, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if ((int32_t)arg2 <= 0) goto L_102869c2;
    esi = arg2;
L_102869b1: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = sqmdDMBWordSave(XI_CAST(unsigned char *, (*out_ecx)), 0xefbeddbau, arg3, in_edi, edx, esi, (pnx_esp - 0xcu), 0xefbeddbau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (esi != 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        esi = esi - 1u;
        goto L_102869b1;
    }
    eax = t8;
L_102869c2: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102869c7: ;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_eax = eax;
        *out_ecx = arg3;
        pnx_esp = pnx_sp0_src - 0x8u;
        t11 = (fn_10313de9(arg3, 0u, in_edi, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_ecx);
        t13 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b83ccu, 0u, in_edi, (XI_GLOBAL(uint32_t, 0x109a2788u)), esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t13;
    }
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
