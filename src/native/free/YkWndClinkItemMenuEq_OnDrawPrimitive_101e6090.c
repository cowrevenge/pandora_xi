/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenuEq_OnDrawPrimitive_101e6090.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"

void YkWndClinkItemMenuEq_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) != xi_ld16(self + (20)))
    {
        ecx = xi_ld32(self + (8));
        goto L_101e60ff;
    }
    ecx = xi_ld32(self + (8));
    edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (94)) <= 0) goto L_101e60c4;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (94));
    t1 = (edx & 0xffff0000u) | xi_ld16(self + (26));
    t2 = (t1 & 0xffff0000u) | xi_ld16(self + (24));
    t3 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (22)) * 4u + 0x1cu));
    *out_eax = t3;
    *out_edx = (uint32_t)(int16_t)xi_ld16(self + (22));
    t4 = xi_ld16(self + (22));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (CTkMenuCtrlData_Blur4Draw(t3, t2, t1, 0x1eu, edx, ecx, edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
L_101e60c4: ;
    if (xi_ld8(self + (37)) == 0u) goto L_101e60f8;
    t7 = (uint32_t)(int16_t)xi_ld16(self + (26));
    t8 = (uint32_t)(int16_t)xi_ld16(self + (24));
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)(t8, t7, 0x3f800000u, 0x3f800000u, 0x80805020u, 0u, 0u, 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return;
L_101e60f8: ;
    loc_10 = 0x40402810u;
L_101e612e: ;
    t15 = (uint32_t)(int16_t)xi_ld16(self + (26));
    t16 = (uint32_t)(int16_t)xi_ld16(self + (24));
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(int16_t)xi_ld16(self + (22));
    t17 = xi_ld16(self + (22));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t18 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fc80u)(t16, t15, 0x3f800000u, 0x3f800000u, loc_10, 0u, 0u, 0u);
    t19 = machine_edx;
    *out_edx = t19;
    return;
L_101e60ff: ;
    if (xi_ld8(self + (37)) == 0u) goto L_101e6127;
    t11 = (uint32_t)(int16_t)xi_ld16(self + (26));
    t12 = (uint32_t)(int16_t)xi_ld16(self + (24));
    *out_eax = (uint32_t)(uintptr_t)(self);
    *out_edx = t12;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011fb60u)(t12, t11, 0x80808080u, 0u, 0u);
    t14 = machine_edx;
    *out_edx = t14;
    return;
L_101e6127: ;
    loc_10 = 0x30808080u;
    goto L_101e612e;
}
