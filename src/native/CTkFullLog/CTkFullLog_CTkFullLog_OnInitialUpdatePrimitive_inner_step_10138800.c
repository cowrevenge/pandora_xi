/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_10138800.h"
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step_10138700.h"
#include "config_get_value_10193850.h"
#include "get_font_by_index_101c8c30.h"

void CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step(struct CTkFullLog *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t1 = (config_get_value(0xb4u, in_eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t3 = xi_ld32(pnx_sp0 + (-8));
    t4 = CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(0u, t1);
    t5 = in_ecx;
    t6 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, t4) + (1)) == 0xbu)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = 0u;
    }
    else
    {
        edx = t6;
        loc_8 = (t3 & 0xffffffu) | (t1 != 0u) << 0x18u;
        eax = (uint32_t)(uintptr_t)(self) + 0x68u;
        ebx = 0u;
        edi = 0u;
        loc_4 = (uint32_t)(uintptr_t)(self) + 0x68u;
L_10138836: ;
        if (loc_8 >> 0x18u != 0u)
        {
            eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
            goto L_1013884c;
        }
        eax = (eax & 0xffffff00u) | loc_8 >> 0x18u;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t7 = CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(edi, eax);
        t8 = machine_edx;
        if (xi_ld8(XI_PTR(unsigned char *, t7) + (1)) == 1u)
        {
            eax = t7;
            edx = t8;
            goto L_10138869;
        }
        eax = t7;
        edx = t8;
L_1013884c: ;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t9 = CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(edi, eax);
        t10 = in_ecx;
        t11 = machine_edx;
        xi_st16(XI_PTR(unsigned char *, loc_4) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t9) + (0))));
        eax = t9;
        edx = t11;
        ebx = ebx + 1u;
        loc_4 = loc_4 + 2u;
L_10138869: ;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t12 = CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(edi + 1u, eax);
        t13 = in_ecx;
        t14 = machine_edx;
        if (xi_ld8(XI_PTR(unsigned char *, t12) + (1)) != 0xbu)
        {
            eax = t12;
            edx = t14;
            edi = edi + 1u;
            goto L_10138836;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    xi_st8(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)(self) + 0x68u), (uint8_t)(0xbu));
    xi_st8(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)(self) + 0x69u), (uint8_t)(0xbu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t15 = (get_font_by_index(0xfu, &pnx_callee_eax), 0u);
    edx = (uint32_t)(uintptr_t)(self) + 0x80u;
    ebp = t15;
    edi = 0x10333b4cu;
L_10138899: ;
    ecx = 0u;
L_1013889b: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + xi_ld8(XI_PTR(unsigned char *, ecx + edi)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t16));
    if ((int32_t)(ecx + 1u) < 2)
    {
        ecx = ecx + 1u;
        edx = edx + 4u;
        goto L_1013889b;
    }
    eax = t16;
    edx = edx + 4u;
    if ((int32_t)(edi + 2u) < (int32_t)0x10333b62u)
    {
        edi = edi + 2u;
        goto L_10138899;
    }
    return;
}
