/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkMenuResource_do_RecvEquipList_10160fb0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t CTkPersonaMainSubB_do_wraps_GetCurPos_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkPersonaMainSubB_wraps_GetCurPos_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578408u))), (pnx_sp0_src - 0x8u));
    t2 = (*out_edx);
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106218fcu));
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x106218fcu));
    t4 = CTkMenuResource_do_RecvEquipList(XI_CAST(unsigned char *, (*out_ecx)), t1, edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_10149190;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) == 0u) goto L_10149190;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    if (xi_ld32(self + (56)) == 0u)
    {
        eax = t7;
        goto L_1014918c;
    }
    eax = t7;
    edx = xi_ld32(self + (56));
    if ((int32_t)eax >= (int16_t)xi_ld16(self + (32))) goto L_1014918c;
    if (eax * 0x54u + edx == 0u)
    {
        eax = eax * 0x15u;
        goto L_1014918c;
    }
    ecx = eax * 0x54u + edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (YkWndItem_get_row_color(ecx, 1u, &pnx_callee_eax), pnx_callee_eax);
    if (t8 == 0x80404040u)
    {
        eax = t8;
        goto L_10149190;
    }
    eax = t8;
L_1014918c: ;
    return (eax & 0xffffff00u) | 1u;
L_10149190: ;
    return eax & 0xffffff00u;
    return eax;
}
