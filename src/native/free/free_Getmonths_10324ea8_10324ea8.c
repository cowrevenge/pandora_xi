/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324ea8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_Getmonths_10324ea8_10324ea8.h"
#include "fn_10317480_10317480.h"

uint32_t free_Getmonths_10324ea8(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = (XI_GLOBAL(uint32_t, 0x103d3814u)) + 0x38u;
    edi = (XI_GLOBAL(uint32_t, 0x103d3814u));
    loc_8 = 0u;
    loc_c = 0xcu;
L_10324ec4: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = fn_10317480(t1, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t6 = fn_10317480(t5, t2, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = loc_8 + t2 + t6 + 2u;
    if (loc_c != 1u)
    {
        eax = t8;
        ecx = t1;
        edx = t7;
        esi = esi + 4u;
        loc_8 = t8;
        loc_c = loc_c - 1u;
        goto L_10324ec4;
    }
    eax = t8;
    ecx = t1;
    edx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    t9 = pnx_gcall(0x10312fd6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax + 1u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        edx = t10;
        loc_c = t9;
    }
    else
    {
        ecx = eax + 1u;
        edx = t10;
        esi = t9;
        loc_c = t9;
        ebx = 0xcu;
        edi = edi + 0x68u;
L_10324f00: ;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x3au));
        t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (-48));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t12 = pnx_gcall(0x10317500u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi + 1u), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(in_edi));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_ecx = t13;
        *out_edx = t14;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
        t15 = fn_10317480(t12, t12, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, esi + t15 + 1u), (uint8_t)(0x3au));
        t18 = esi + t15 + 2u;
        *out_ecx = t16;
        *out_edx = t17;
        t19 = pnx_gcall(0x10317500u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(t12));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
        t22 = fn_10317480(t19, t19, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if (ebx != 1u)
        {
            ecx = t23;
            edx = t24;
            ebx = ebx - 1u;
            esi = t18 + t22;
            edi = edi + 4u;
            goto L_10324f00;
        }
        edx = t24;
        esi = t18 + t22;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    }
    *out_edx = edx;
    return loc_c;
    return eax;
}
