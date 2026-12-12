/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_OnDrawPrimitive_10205790.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void YkWndParty_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(self + (20)) == 0xffffffffu)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
        goto L_10205851;
    }
    eax = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edi = 0u;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-16)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, 1u, 1u, 0u, 0u, edx, edx, &pnx_callee_edx), 0u);
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != xi_ld32(self + (20))) goto L_10205832;
    eax = xi_ld32(self + (20));
    ecx = xi_ld32(self + (8));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (94)) <= 0) goto L_10205802;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (94));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1eu));
    t2 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (24)) * 4u + 0x20u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    *out_eax = xi_ld32(self + (24));
    *out_edx = t4;
    t5 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = (CTkMenuCtrlData_Blur4Draw(t4, t3, t2, 0x1eu, eax, ecx, edx), 0u);
    t7 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t7;
    return;
L_10205802: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80805020u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    *out_eax = t8;
    *out_edx = xi_ld32(self + (24));
    t10 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)(t9, t8, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u);
    t12 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t12;
    return;
L_10205832: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    *out_eax = t13;
    *out_edx = xi_ld32(self + (24));
    t15 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t16 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(t14, t13, 0x80808080u, 0u, 0u);
    t17 = machine_edx;
    eax = t16;
    edx = t17;
L_10205851: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
