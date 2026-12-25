/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteSnap_step_fprintf_1028d280.h"
#include "fn_10314d95_10314d95.h"

void sqmdIOWriteSnap_step_fprintf(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((int32_t)arg2 <= 0)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        esi = 0u;
L_1028d296: ;
        t1 = xi_divs(esi, 0xau);
        t2 = xi_mods(esi, 0xau);
        if (t2 != 0u)
        {
            eax = t1;
            ecx = 0xau;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = 0xau;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba45cu, 0u, in_edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_ecx);
            eax = t3;
            ecx = t4;
        }
        t5 = xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103ba458u, 0u, in_edi, t5, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if ((int32_t)(esi + 1u) < (int32_t)arg2)
        {
            esi = esi + 1u;
            goto L_1028d296;
        }
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    *out_ebx = arg2;
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x10350e4cu, 0u, in_edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return;
}
