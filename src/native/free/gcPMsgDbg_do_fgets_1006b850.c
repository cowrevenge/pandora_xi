/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "fn_10313fa8_10313fa8.h"

void gcPMsgDbg_do_fgets(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_ebp = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u)) - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)));
    t4 = fn_10313fa8(t2, t1, t3, (*out_eax), reg_ebp, (*out_ecx), t2, (pnx_sp0_src - 0x14u), out_ecx);
    eax = t4;
    if (eax != 0u) goto L_1006b86f;
    *out_esi = in_esi;
    { *out_eax = eax; return; }
L_1006b86f: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)))) == 0u)
    {
        ecx = 0u;
        goto L_1006b88d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u))));
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
L_1006b87a: ;
    if ((uint8_t)eax == 0xau) goto L_1006b889;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + edx + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx + 1u));
        ecx = ecx + 1u;
        goto L_1006b87a;
    }
    ecx = ecx + 1u;
L_1006b88d: ;
    if (param_2 == 0u) goto L_1006b8a8;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
    esi = param_2;
L_1006b89a: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, edx));
    xi_st8(XI_PTR(unsigned char *, esi), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | t5;
        edx = edx + 1u;
        esi = esi + 1u;
        goto L_1006b89a;
    }
    *out_esi = in_esi;
    { *out_eax = param_2; return; }
L_1006b889: ;
    xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)(0u));
    goto L_1006b88d;
L_1006b8a8: ;
    *out_esi = in_esi;
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)); return; }
}
