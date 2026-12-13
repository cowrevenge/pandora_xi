/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102762b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxContext_Init_102762b0.h"
#include "PackVec4_10274d60.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_Set_1027eb70.h"
#include "SqVec_SetXyz_10274690.h"

void sqgxContext_Init(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4 + 0x12cu;
    t2 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t2) + (0), (uint32_t)(0x170002u));
    xi_st32(XI_PTR(unsigned char *, t2) + (8), (uint32_t)(0x102778c0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (12), (uint32_t)(0x10276790u));
    xi_st32(XI_PTR(unsigned char *, t2) + (16), (uint32_t)(0x10276900u));
    xi_st32(XI_PTR(unsigned char *, t2) + (20), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (284), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, t2) + (288), (uint32_t)(0x40a00000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (292), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (296), (uint32_t)(0x40093f7du));
    xi_st32(XI_PTR(unsigned char *, t2) + (316), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (324), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (320), (uint32_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t3 = (PackVec4(XI_CAST(uint32_t *, t1), 0u, 0x3f800000u, 0u, 0u), 0u);
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t2) + (720), (uint32_t)(0u));
    *out_ecx = t2 + 0x188u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    t5 = (SqMatrixConnect_SetIdentity(t2 + 0x188u, eax, ecx, edx), 0u);
    t6 = in_ecx;
    *out_ecx = t6;
    *out_edx = t2 + 0x208u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    (SqMatrixConnect_SetIdentity(t2 + 0x208u, eax, ecx, edx), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    *out_eax = t2 + 0x1c8u;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t9 = (SqMatrixConnect_SetIdentity(t2 + 0x1c8u, eax, ecx, edx), 0u);
    t10 = machine_edx;
    *out_ecx = t2 + 0x148u;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t11 = (SqMatrixConnect_SetIdentity(t2 + 0x148u, eax, ecx, edx), 0u);
    t12 = in_ecx;
    xi_st32(XI_PTR(unsigned char *, t2) + (684), (uint32_t)(0x42200000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (688), (uint32_t)(0x44200000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (692), (uint32_t)(0x43f00000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (700), (uint32_t)(0x3dcccccdu));
    xi_st32(XI_PTR(unsigned char *, t2) + (696), (uint32_t)(0x447a0000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (724), (uint32_t)(0x280u));
    xi_st32(XI_PTR(unsigned char *, t2) + (728), (uint32_t)(0x1e0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (732), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t2) + (736), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (740), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t2) + (744), (uint32_t)(0u));
    *out_ecx = t12;
    *out_edx = t2 + 0x2ecu;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    t13 = (SqMatrixConnect_Set(XI_CAST(uint32_t *, t2 + 0x2ecu), 0x3f800000u, 0u, 0u, 0u, 0u, 0x3f800000u, 0u, 0u, 0u, 0u, 0u, 0xbf800000u, 0u, 0u, 0u, 0u), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    eax = t13;
    ecx = t14;
    edx = t15;
    ebp = t2 + 0x72cu;
    esi = t2;
    edi = t2 + 0x32cu;
    loc_4 = 2u;
L_102763ef: ;
    arg_0x4 = (uint32_t)(8u);
L_102763f7: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    (SqMatrixConnect_SetIdentity(edi, eax, ecx, edx), 0u);
    t16 = in_ecx;
    t17 = machine_edx;
    t18 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(t18 - 1u);
    if (t18 != 1u)
    {
        eax = t18 - 1u;
        ecx = t16;
        edx = t17;
        edi = edi + 0x40u;
        goto L_102763f7;
    }
    ecx = t16;
    edx = t17;
    edi = edi + 0x40u;
    if (loc_4 != 1u)
    {
        eax = loc_4 - 1u;
        ebp = ebp + 4u;
        loc_4 = loc_4 - 1u;
        goto L_102763ef;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (1868), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1872), (uint32_t)(0x3f800000u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1876), (uint8_t)(0u));
    *out_eax = esi + 0x758u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t19 = (PackVec4(XI_CAST(uint32_t *, esi + 0x758u), 0u, 0u, 0u, 0u), 0u);
    t20 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (1896), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1900), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1904), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1908), (uint32_t)(0u));
    *out_ecx = esi + 0x778u;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    t21 = (PackVec4(XI_CAST(uint32_t *, esi + 0x778u), 0u, 0u, 0u, 0u), 0u);
    t22 = in_ecx;
    t23 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (1928), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1932), (uint32_t)(0u));
    eax = t21;
    ecx = t22;
    edx = t23;
    ebp = esi + 0x854u;
    edi = esi + 0x794u;
    loc_4 = 2u;
L_10276491: ;
    arg_0x4 = (uint32_t)(8u);
L_10276499: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-20)));
    (SqVec_SetXyz(XI_CAST(uint32_t *, edi), 0u, 0u, 0u), 0u);
    t24 = in_ecx;
    t25 = machine_edx;
    t26 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(t26 - 1u);
    if (t26 != 1u)
    {
        eax = t26 - 1u;
        ecx = t24;
        edx = t25;
        ebp = ebp + 4u;
        edi = edi + 0xcu;
        goto L_10276499;
    }
    ecx = t24;
    edx = t25;
    ebp = ebp + 4u;
    edi = edi + 0xcu;
    if (loc_4 != 1u)
    {
        eax = loc_4 - 1u;
        loc_4 = loc_4 - 1u;
        goto L_10276491;
    }
    loc_4 = loc_4 - 1u;
    xi_st32(XI_PTR(unsigned char *, esi) + (2268), (uint32_t)(0x80u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2272), (uint32_t)(0x80u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2200), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2204), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2212), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2216), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2220), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2208), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2264), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2276), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2196), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2280), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2284), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2296), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2288), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2292), (uint32_t)(0u));
    eax = esi + 0x8b8u;
    ecx = 2u;
L_1027653b: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_1027653b;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (2300), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2304), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2308), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2312), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2316), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2320), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2324), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2328), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2332), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2344), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2348), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2352), (uint32_t)(0u));
    eax = esi + 0x934u;
    ecx = 2u;
L_102765a7: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_102765a7;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (2364), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2368), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2380), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2384), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2388), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2392), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2396), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2400), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2404), (uint32_t)(0u));
    eax = esi + 0x970u;
    ecx = 2u;
L_102765f3: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_102765f3;
    }
    eax = eax + 4u;
    ecx = ecx - 1u;
    xi_st32(XI_PTR(unsigned char *, esi) + (2424), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2428), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2432), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2436), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2440), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2444), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2448), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2452), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2456), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2460), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2464), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2468), (uint32_t)(0x3c23d70au));
    xi_st32(XI_PTR(unsigned char *, esi) + (2472), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = esi + 0x9acu;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (PackVec4(XI_CAST(uint32_t *, esi + 0x9acu), 0u, 0u, 0u, 0u), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    (PackVec4(XI_CAST(uint32_t *, esi + 0x9bcu), 0u, 0u, 0u, 0u), 0u);
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (724));
    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (728));
    xi_st32(XI_PTR(unsigned char *, esi) + (2508), (uint32_t)(0x3d4ccccdu));
    xi_st32(XI_PTR(unsigned char *, esi) + (2512), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2516), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2520), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (2524), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, esi) + (2528), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2532), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2536), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2540), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2544), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2548), (uint32_t)(t29));
    xi_st32(XI_PTR(unsigned char *, esi) + (2552), (uint32_t)(t30));
    xi_st32(XI_PTR(unsigned char *, esi) + (2556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2560), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2564), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2568), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2572), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2576), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2580), (uint32_t)(0u));
    eax = esi + 0xa20u;
    ecx = esi + 0xa34u;
    edx = 2u;
L_10276706: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 8u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10276706;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (2608), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2620), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2632), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2796), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (2840), (uint32_t)(0u));
    eax = esi + 0xc9cu;
    ecx = 0x10u;
L_1027673f: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-64), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (128), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (256), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (320), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-384), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-320), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-192), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-256), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-128), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_1027673f;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (3612), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (3616), (uint32_t)(0u));
    return;
}
