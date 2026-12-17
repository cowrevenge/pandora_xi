/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10276110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemFree_10276110.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_FindArena_10275690.h"
#include "SqMem_GetPayloadEnd_10275340.h"
#include "SqMem_HexDump_102755e0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqMemFree(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u) goto L_10276134;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b2e24u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
L_10276134: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (-16)) != 0xabbadabau)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (-16));
        goto L_1027615c;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b2df8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
L_1027615c: ;
    if (eax != 0xdeadbeefu) goto L_1027617e;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b2dc8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
L_1027617e: ;
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t1 = (SqMem_ClassifyBlock(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t2 = in_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_102761ba;
    }
    eax = t1;
    t3 = 0x103b2850u + eax * 0x10u;
    *out_eax = t3;
    *out_ecx = arg3;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t4 = sq_debug_printf(0x103b2d8cu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (SqMem_HexDump(arg1 - 0x10u, 0x100u, in_eax, ebx, in_ecx, edi, t6, esi, t6, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
    return 0u;
L_102761ba: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
    edi = edx;
    eax = 0xeeeeeeeeu;
    ecx = t7 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t7 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t8 = (XI_GLOBAL(uint32_t, 0x103b2848u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (-16), (uint32_t)(t8));
    *out_eax = t8;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t9 = SqMem_FindArena(edx);
    t10 = in_ecx;
    if (t9 != 0u)
    {
        ecx = t10;
        ebx = t9;
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (84)) < xi_ld32(XI_PTR(unsigned char *, ebx) + (88)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
            esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (88));
L_102761f9: ;
            if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) == 0xabbadabau)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
                goto L_10276209;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            if (eax != 0xdeadbeefu) goto L_1027625b;
L_10276209: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t11 = (SqMem_GetPayloadEnd(edx, &pnx_callee_eax), 0u);
            t12 = in_ecx;
            t13 = in_edx;
            if (t11 >= esi)
            {
                eax = t11;
                ecx = t12;
                edx = t13;
                goto L_10276253;
            }
            eax = t11;
            ecx = t12;
            edx = t13;
L_10276216: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0xcafefeedu) goto L_10276253;
            t14 = xi_ld32(XI_PTR(unsigned char *, edx) + (4)) + 0x10u;
            xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(t14));
            t15 = t14 + xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(t15));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t16 = (SqMem_GetPayloadEnd(eax, &pnx_callee_eax), 0u);
            t17 = in_edx;
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xeeeeeeeeu));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0xeeeeeeeeu));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0xeeeeeeeeu));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0xeeeeeeeeu));
            if (t16 < xi_ld32(XI_PTR(unsigned char *, ebx) + (88)))
            {
                eax = t16;
                ecx = 0xeeeeeeeeu;
                edx = t17;
                goto L_10276216;
            }
            eax = t16;
            ecx = 0xeeeeeeeeu;
            edx = t17;
L_10276253: ;
            if (eax >= xi_ld32(XI_PTR(unsigned char *, ebx) + (88)))
            {
                xi_st32(XI_PTR(unsigned char *, ebx) + (88), (uint32_t)(edx));
            }
L_1027625b: ;
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t18 = (SqMem_GetPayloadEnd(edx, &pnx_callee_eax), 0u);
            t19 = in_ecx;
            if (t18 < xi_ld32(XI_PTR(unsigned char *, ebx) + (88)))
            {
                ecx = t19;
                edx = t18;
                esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (88));
                goto L_102761f9;
            }
        }
    }
    return 0u;
    return eax;
}
