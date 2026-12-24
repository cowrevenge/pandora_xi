/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteTextures_step_GetItemKind1_1028c510.h"
#include "SqmdModel_GetItemKind1_10279870.h"

uint32_t sqmdIOWriteTextures_step_GetItemKind1(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) <= 0) goto L_1028c545;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
L_1028c524: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqmdModel_GetItemKind1(arg1, esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0xf0001u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        goto L_1028c53d;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (88)) == arg2) goto L_1028c54f;
L_1028c53d: ;
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        esi = esi + 1u;
        goto L_1028c524;
    }
L_1028c545: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x1032961cu)));
    return eax;
L_1028c54f: ;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (64)));
    return eax;
    return eax;
}
