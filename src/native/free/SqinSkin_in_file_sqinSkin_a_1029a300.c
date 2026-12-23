/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_in_file_sqinSkin_a_1029a300.h"
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"
#include "sqMemFree_10276110.h"

void SqinSkin_in_file_sqinSkin_a(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 != 0u)
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) <= 0) goto L_1029a340;
        edx = in_edx;
        esi = 0u;
L_1029a313: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
        *out_ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (SqinSkin_in_file_sqinSkin_a_shared_step(t1, 0u, (pnx_esp - 0x8u), t1), 0u);
        t2 = (*out_ecx);
        t3 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        pnx_esp = pnx_sp0_src - 0x8u;
        sqMemFree(t3, 0x103bc310u, 0x17cu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (60)))
        {
            edx = t5;
            esi = esi + 1u;
            goto L_1029a313;
        }
    }
L_1029a340: ;
    return;
}
