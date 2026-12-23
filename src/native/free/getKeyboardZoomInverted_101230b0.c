/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101230b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboardZoomInverted_101230b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

uint32_t getKeyboardZoomInverted(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10123a70(0x3fu, 0xa4u, 4u, (*out_edx), (pnx_esp - 0x14u), 0xa4u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101230ce;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x1032961cu)));
    return eax;
L_101230ce: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = CTkInputCtrl_fn_10123a70(0x3fu, 0xa5u, 4u, (*out_edx), (pnx_esp - 0x14u), 0xa5u, 0xffffffffu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t4 == 0u) goto L_101230ec;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x1032a3f0u)));
    return eax;
L_101230ec: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
    return eax;
}
