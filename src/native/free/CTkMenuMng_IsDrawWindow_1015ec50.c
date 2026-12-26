/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uint32_t CTkMenuMng_IsDrawWindow(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        loc_4 = t1;
        goto L_1015eca6;
    }
    edx = t2;
    loc_4 = t1;
L_1015ec69: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_ecx = 0x10621838u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (CTkMenuMng_GetDrawNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t5;
        goto L_1015ec9e;
    }
    ecx = t4;
    edx = t5;
    esi = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1015ec9e;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax + 0x46u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = pnx_gcall_at(pnx_esp, 0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax + 0x46u), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        edx = t7;
        goto L_1015ec9e;
    }
    eax = t6;
    edx = t7;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0xeu) goto L_1015ecae;
L_1015ec9e: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1015ec69;
    eax = xi_ld32(pnx_sp0 + (-4));
L_1015eca6: ;
    return eax & 0xffffff00u;
L_1015ecae: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
