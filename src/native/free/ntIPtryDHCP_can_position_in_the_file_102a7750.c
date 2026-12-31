/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a7750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "sq_debug_printf_102858b0.h"

void ntIPtryDHCP_can_position_in_the_file(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = (XI_GLOBAL(uint32_t, 0x109a286cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (fn_10313d30(arg1, t1, 0u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        ecx = t3;
        goto L_102a777f;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = sq_debug_printf(0x103be484u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102a777f: ;
    t5 = arg2 - (uint32_t)((int32_t)arg2 >> 0x1fu);
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x103be2c8u + (uint32_t)((int32_t)t5 >> 1u) * 4u));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (fn_103121bf(t6, 1u, arg2, arg1, ebx, edi, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        edx = t9;
        ebx = t6;
        edi = (uint32_t)((int32_t)t5 >> 1u);
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t6;
        edi = (uint32_t)((int32_t)t5 >> 1u);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = sq_debug_printf(0x103be468u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        edx = t10;
    }
    t11 = arg2 + (XI_GLOBAL(uint32_t, 0x109a286cu));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t11);
;
    if ((XI_GLOBAL(uint16_t, 0x109aa89cu)) != 0u)
    {
        ecx = (t11 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x109aa89cu));
        goto L_102a77fd;
    }
    esi = ebx;
    edi = 0x109aa89cu;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
L_102a77e2: ;
    esi = ebx;
    edi = arg4;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
L_102a77f8: ;
    return;
L_102a77fd: ;
    if ((uint16_t)ecx == 0x4d4du)
    {
        if ((int32_t)edi > 0)
        {
            eax = 0u;
            esi = arg2 + ebx - 1u;
L_102a780e: ;
            t12 = xi_ld8(XI_PTR(unsigned char *, eax + ebx));
            t13 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st8(XI_PTR(unsigned char *, eax + ebx), (uint8_t)((uint8_t)t13));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t12));
            if ((int32_t)(eax + 1u) < (int32_t)edi)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t12;
                edx = (edx & 0xffffff00u) | t13;
                esi = esi - 1u;
                goto L_102a780e;
            }
        }
    }
    if (arg3 - 1u > 0xbu) goto L_102a77f8;
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x102a784cu + arg3 * 4u - 4u));
    switch (t14 - XI_RD)
    {
    case 0x102a77e2u: goto L_102a77e2;
    case 0x102a782fu: goto L_102a782f;
    default: XI_TRAP(0x102a7828u, "switch");
    }
    return;
L_102a782f: ;
    esi = ebx;
    edi = arg4;
    ecx = arg2 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg2 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    return;
}
