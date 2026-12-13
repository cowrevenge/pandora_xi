/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_in_file_sqinSkin_a_1029a300.h"
#include "sqMemFree_10276110.h"

void SqinSkin_in_file_sqinSkin_a(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102af630u)(t1);
        t2 = in_ecx;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        sqMemFree(t3, 0x103bc310u, 0x17cu, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = machine_edx;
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
