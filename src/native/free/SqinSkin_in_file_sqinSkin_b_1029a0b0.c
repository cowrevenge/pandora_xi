/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_in_file_sqinSkin_b_1029a0b0.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"
#include "sqinShape_Clear_102aeca0.h"

void SqinSkin_in_file_sqinSkin_b(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    if (arg1 != 0u)
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (sqinShape_Clear(arg1 + 0x24u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            ecx = t1;
            edx = t2;
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) - 1u) < 0) goto L_1029a0e5;
            esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) - 1u;
L_1029a0d3: ;
            t3 = esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            *out_eax = eax;
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            *out_edx = t3;
            t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = (SqObject_Release(t3, (pnx_esp - 0x8u), t3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if ((int32_t)(esi - 1u) >= 0)
            {
                eax = t5;
                esi = esi - 1u;
                goto L_1029a0d3;
            }
            ecx = t6;
            edx = t7;
L_1029a0e5: ;
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            pnx_esp = pnx_sp0_src - 0x8u;
            sqMemFree(t8, 0x103bc310u, 0xc3u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
    return;
}
