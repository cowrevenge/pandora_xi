/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_100ff140.h"
#include "item_parse_augments_inner_step_a_10100fa0.h"
#include "item_parse_augments_inner_step_d_100ff2f0.h"
#include "item_augment_read_header_101019d0.h"
#include "item_get_resource_entry_10101360.h"
#include "item_parse_augments_inner_step_101011c0.h"
#include "item_parse_augments_inner_step_b_10100ed0.h"
#include "item_parse_augments_inner_step_c_100ff9c0.h"
#include "item_parse_augments_step_item_parse_synthesis_rate_10101aa0.h"

uint32_t item_parse_augments(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-848), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-852), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-860), (uint32_t)(in_edi));
    edi = arg2;
    eax = 0u;
    ecx = 0x5au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + 0xcu)) < 0x2800u) goto L_100ff28d;
    if (xi_ld8(XI_PTR(unsigned char *, arg1)) != 2u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
        goto L_100ff26b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 1u)) >= 0)
    {
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 1u));
        goto L_100ff1b2;
    }
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 1u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-844));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-864), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-844))));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-844));
    *out_edx = arg1;
    { xi_st32(pnx_sp0 + (-860), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-856), (uint32_t)(in_esi)); item_parse_augments_inner_step_a(0u, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-844)), in_df, (*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_ebx), (pnx_sp0_src - 0x368u), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi); t1 = 0u; }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-872), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-844))));
    xi_st32(pnx_sp0 + (-876), (uint32_t)(arg2));
    t3 = item_parse_augments_inner_step_b(arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-844)));
    *out_ebx = in_ebx;
    return t3;
L_100ff1b2: ;
    if ((ebx & 0x10u) == 0u) goto L_100ff1ce;
    xi_st32(pnx_sp0 + (-864), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(arg2));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t4 = (item_augment_read_header(XI_CAST(uint32_t *, arg2), arg1, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    *out_ebx = in_ebx;
    return t4;
L_100ff1ce: ;
    if ((ebx & 0x20u) == 0u) goto L_100ff1ea;
    xi_st32(pnx_sp0 + (-864), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-860), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-856), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-852), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-848), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-844), (uint32_t)(xi_ld32(pnx_sp0 + (-844)))); xi_st32(pnx_sp0 + (-840), (uint32_t)(xi_ld32(pnx_sp0 + (-840)))); xi_st32(pnx_sp0 + (-836), (uint32_t)(xi_ld32(pnx_sp0 + (-836)))); t5 = item_parse_augments_inner_step((*out_ebx), (*out_edi), (pnx_sp0_src - 0x368u), arg2, arg1); }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t5;
L_100ff1ea: ;
    if ((ebx & 8u) == 0u) goto L_100ff206;
    xi_st32(pnx_sp0 + (-864), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(arg2));
    { xi_st32(pnx_sp0 + (-860), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-856), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-852), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-848), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-844), (uint32_t)(xi_ld32(pnx_sp0 + (-844)))); xi_st32(pnx_sp0 + (-840), (uint32_t)(xi_ld32(pnx_sp0 + (-840)))); t6 = item_parse_augments_step_item_parse_synthesis_rate(XI_CAST(unsigned char *, (*out_ecx)), arg2, arg1, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x368u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t6;
L_100ff206: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-784));
    eax = 0u;
    ecx = 0xc4u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t7 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0xcu));
    t8 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x10u));
    xi_st16(pnx_sp0 + (-784), (uint16_t)((uint16_t)t7));
    t9 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0xeu));
    xi_st16(pnx_sp0 + (-780), (uint16_t)((uint16_t)t9));
    t10 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0x12u));
    xi_st16(pnx_sp0 + (-778), (uint16_t)((uint16_t)t8));
    xi_st16(pnx_sp0 + (-776), (uint16_t)((uint16_t)t10));
    if ((ebx & 0x40u) == 0u)
    {
        eax = ((eax | t7 | t9) & 0xffff0000u) | t10;
        ecx = (ecx & 0xffff0000u) | t8;
    }
    else
    {
        eax = ((eax | t7 | t9) & 0xffff0000u) | t10;
        ecx = (ecx & 0xffff0000u) | t8;
        t11 = xi_ld16(XI_PTR(unsigned char *, arg1 + 0xau));
        xi_st16(pnx_sp0 + (-782), (uint16_t)((uint16_t)t11));
        ecx = (ecx & 0xffff0000u) | t11;
    }
    xi_st32(pnx_sp0 + (-864), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-868), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-784))));
    { xi_st32(pnx_sp0 + (-860), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-856), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-852), (uint32_t)(in_ebp)); pnx_callee_eax = eax; *out_ecx = ecx; (item_parse_augments_inner_step_c(0u, arg1, 0u, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-784)), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), reg_esi, (pnx_sp0_src - 0x368u), (uint32_t)(pnx_sp0_src + (uint32_t)(-784)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-872), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-784))));
    xi_st32(pnx_sp0 + (-876), (uint32_t)(arg2));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-784));
    { xi_st32(pnx_sp0 + (-868), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-784)))); xi_st32(pnx_sp0 + (-864), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-860), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-856), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-852), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-848), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-844), (uint32_t)(xi_ld32(pnx_sp0 + (-844)))); xi_st32(pnx_sp0 + (-840), (uint32_t)(xi_ld32(pnx_sp0 + (-840)))); xi_st32(pnx_sp0 + (-836), (uint32_t)(xi_ld32(pnx_sp0 + (-836)))); xi_st32(pnx_sp0 + (-832), (uint32_t)(xi_ld32(pnx_sp0 + (-832)))); xi_st32(pnx_sp0 + (-828), (uint32_t)(xi_ld32(pnx_sp0 + (-828)))); xi_st32(pnx_sp0 + (-824), (uint32_t)(xi_ld32(pnx_sp0 + (-824)))); pnx_callee_eax = (*out_eax); t14 = item_parse_augments_inner_step_d(0u, arg2, reg_ebp, (*out_ebx), (*out_edi), reg_esi, reg_ebp, (*out_ebx), (*out_edi), (pnx_sp0_src - 0x370u), (uint32_t)(pnx_sp0_src + (uint32_t)(-784)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t14;
L_100ff26b: ;
    if ((uint8_t)eax != 3u)
    {
        esi = 0u;
        goto L_100ff2de;
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + 1u)) >= 0)
    {
        esi = 0u;
        goto L_100ff2de;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 1u));
    xi_st32(pnx_sp0 + (-864), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(arg2));
    *out_eax = eax;
    t15 = item_get_resource_entry(arg2, reg_esi, (pnx_sp0_src - 0x368u), arg1, &pnx_callee_eax, out_ecx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t15;
L_100ff28d: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-844));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1)) & 0x3ffu;
    xi_st32(pnx_sp0 + (-844), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1)) >> 0xau & 0xfu;
    xi_st32(pnx_sp0 + (-836), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-864), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-844))));
    xi_st32(pnx_sp0 + (-868), (uint32_t)(arg2));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1)) >> 0xeu & 7u;
    xi_st32(pnx_sp0 + (-832), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1)) >> 0x11u & 0xfu;
    xi_st32(pnx_sp0 + (-840), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(t19));
    *out_eax = t19;
    t20 = item_parse_augments_inner_step_b(arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-844)));
    esi = t20;
L_100ff2de: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return esi;
}
