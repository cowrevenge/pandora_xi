/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ca4e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_old_sbh_alloc_block_from_page_1031cc56_1031cc56.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"

uint32_t free_old_sbh_alloc_block_1031ca4e(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = (XI_GLOBAL(uint32_t, 0x103d29d8u));
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1031ca5c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0xffffffffu)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        goto L_1031cb07;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    t2 = edx + ((uint32_t)((int32_t)(t1 - esi - 0x18u) >> 3u) << 0xcu);
    if (t1 >= esi + 0x2018u) goto L_1031cac1;
    eax = t2;
    edi = t1;
    loc_8 = t2;
L_1031ca87: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) < (int32_t)arg1) goto L_1031caaa;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) <= arg1) goto L_1031caaa;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = free_old_sbh_alloc_block_from_page_1031cc56(0u, ecx, eax, ecx, ecx, edi, esi, eax, ecx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = in_edx;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1031cb19;
    }
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(arg1));
    eax = loc_8;
L_1031caaa: ;
    if (edi + 8u < esi + 0x2018u)
    {
        edi = edi + 8u;
        loc_8 = eax + 0x1000u;
        eax = eax + 0x1000u;
        goto L_1031ca87;
    }
L_1031cac4: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    if (esi + 0x18u >= t5)
    {
        ecx = t6;
        loc_8 = t6;
        goto L_1031cb0a;
    }
    ecx = t6;
    edi = esi + 0x18u;
    loc_8 = t6;
    loc_c = t5;
L_1031cad7: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) < (int32_t)arg1) goto L_1031caf6;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) <= arg1) goto L_1031caf6;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = free_old_sbh_alloc_block_from_page_1031cc56(0u, ecx, loc_8, eax, ecx, edi, esi, loc_8, eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t8 = in_ecx;
    t9 = in_edx;
    if (t7 != 0u)
    {
        eax = t7;
        edx = t9;
        goto L_1031cb19;
    }
    ecx = t8;
    edx = t9;
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(arg1));
L_1031caf6: ;
    if (edi + 8u < loc_c)
    {
        edi = edi + 8u;
        loc_8 = loc_8 + 0x1000u;
        goto L_1031cad7;
    }
    loc_8 = loc_8 + 0x1000u;
L_1031cb0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == (XI_GLOBAL(uint32_t, 0x103d29d8u))) goto L_1031cb29;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    goto L_1031ca5c;
L_1031cac1: ;
    goto L_1031cac4;
L_1031cb07: ;
    goto L_1031cb0a;
L_1031cb19: ;
    XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(esi);
;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0)) - arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(edi));
L_1031cc51: ;
    *out_edx = edx;
    return eax;
L_1031cb29: ;
    edi = 0x103d09b8u;
L_1031cb30: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) == 0xffffffffu) goto L_1031cb3c;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) != 0u) goto L_1031cb48;
L_1031cb3c: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0x103d09b8u) goto L_1031cc1d;
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    goto L_1031cb30;
L_1031cb48: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    if (xi_ld32(XI_PTR(unsigned char *, t10) + (0)) != 0xffffffffu)
    {
        ebx = t10;
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + ((uint32_t)((int32_t)(t10 - edi - 0x18u) >> 3u) << 0xcu);
        loc_8 = 0u;
        goto L_1031cb77;
    }
    eax = t10;
    ebx = t10;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (16)) + ((uint32_t)((int32_t)(t10 - edi - 0x18u) >> 3u) << 0xcu);
    loc_8 = 0u;
L_1031cb66: ;
    if ((int32_t)loc_8 >= 16) goto L_1031cb77;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0xffffffffu)
    {
        eax = eax + 8u;
        loc_8 = loc_8 + 1u;
        goto L_1031cb66;
    }
    loc_8 = loc_8 + 1u;
L_1031cb77: ;
    *out_eax = loc_8 << 0xcu;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329228u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_8 << 0xcu), 0x1000u, 4u);   /* kernel32.dll!VirtualAlloc */
    t12 = in_ecx;
    t13 = in_edx;
    if (t11 != esi)
    {
        edx = t13;
        goto L_1031cc4f;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    loc_c = loc_8 << 0xcu;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    fn_10316dd0(esi, loc_c, 0u, 0u, &pnx_callee_edx);
    if ((int32_t)loc_8 <= 0)
    {
        ecx = ebx;
        edx = loc_8;
    }
    else
    {
        ecx = ebx;
        edx = loc_8;
        eax = esi + 4u;
        loc_8 = edx;
L_1031cbb4: ;
        xi_st8(XI_PTR(unsigned char *, eax) + (244), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (244)) | 0xffu));
        xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(eax + 4u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xf0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0xf0u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0xf1u));
        if (loc_8 != 1u)
        {
            eax = eax + 0x1000u;
            ecx = ecx + 8u;
            loc_8 = loc_8 - 1u;
            goto L_1031cbb4;
        }
        ecx = ecx + 8u;
        edx = 0xf0u;
    }
    XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(edi);
;
    eax = edi + 0x2018u;
L_1031cbea: ;
    if (ecx >= eax)
    {
        cf = ecx < eax;
        goto L_1031cbfa;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0xffffffffu) goto L_1031cbf8;
    ecx = ecx + 8u;
    goto L_1031cbea;
L_1031cbf8: ;
    cf = ecx < eax;
L_1031cbfa: ;
    t14 = -cf & ecx;
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t14));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) - arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - arg1));
    t15 = arg1 + esi + 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t15));
    eax = esi + 0x100u;
    goto L_1031cc51;
L_1031cc1d: ;
    *out_eax = 0x103d09b8u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t16 = free_old_sbh_new_region_1031c756(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, ebx, ecx, edi, edx, esi, eax, in_ebp, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t17 = in_edx;
    if (t16 == 0u)
    {
        edx = t17;
        goto L_1031cc4f;
    }
    eax = t16;
    t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st8(XI_PTR(unsigned char *, t18) + (8), (uint8_t)((uint8_t)arg1));
    XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(eax);
;
    t19 = arg1 + t18 + 8u;
    xi_st32(XI_PTR(unsigned char *, t18) + (0), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, t18) + (4), (uint32_t)(0xf0u - arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (24)) - (uint8_t)arg1));
    eax = t18 + 0x100u;
    edx = (uint8_t)arg1;
    goto L_1031cc51;
L_1031cc4f: ;
    eax = 0u;
    goto L_1031cc51;
    return eax;
}
