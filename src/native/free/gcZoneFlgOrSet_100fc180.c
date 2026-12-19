/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcMainDivisionStateSet_100f0550.h"

uint32_t gcZoneFlgOrSet(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[336];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 296;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_104;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc198;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    return eax & 0xffffff00u;
L_100fc198: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (246620)) | arg1;
    xi_st32(XI_PTR(unsigned char *, eax) + (246620), (uint32_t)(t1));
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246620)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246620));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc1c7;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1036246cu));
    loc_104 = 0x1036246cu;
L_100fc27f: ;
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = arg1;
L_100fc284: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-268), xi_ld32(pnx_sp0 + (-244)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(loc_104), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-248))));
    t2 = in_edx;
    edx = t2;
L_100fc28c: ;
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-256)));
    t3 = gcMainDivisionStateSet(in_ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), edx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = in_edx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100fc1c7: ;
    if ((eax & 2u) == 0u) goto L_100fc1da;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x103514e4u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x103514e4u;
    goto L_100fc284;
L_100fc1da: ;
    if ((eax & 4u) == 0u) goto L_100fc1ed;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10362468u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = arg1;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x10362468u;
    goto L_100fc284;
L_100fc1ed: ;
    if ((eax & 8u) == 0u) goto L_100fc1fb;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x103514ecu));
    loc_104 = 0x103514ecu;
    goto L_100fc27f;
L_100fc1fb: ;
    if ((eax & 0x10u) == 0u) goto L_100fc20b;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10362464u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x10362464u;
    goto L_100fc284;
L_100fc20b: ;
    if ((eax & 0x20u) == 0u) goto L_100fc21b;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1034f2a4u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = arg1;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x1034f2a4u;
    goto L_100fc284;
L_100fc21b: ;
    if ((eax & 0x40u) == 0u) goto L_100fc226;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10362460u));
    loc_104 = 0x10362460u;
    goto L_100fc27f;
L_100fc226: ;
    if ((int8_t)eax >= 0) goto L_100fc236;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1036245cu));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x1036245cu;
    goto L_100fc284;
L_100fc236: ;
    if (!(eax >> 8u & 1u)) goto L_100fc247;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10362458u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = arg1;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x10362458u;
    goto L_100fc284;
L_100fc247: ;
    if ((eax >> 8u & 2u) == 0u) goto L_100fc253;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10354010u));
    loc_104 = 0x10354010u;
    goto L_100fc27f;
L_100fc253: ;
    if ((eax >> 8u & 4u) == 0u) goto L_100fc264;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10357cccu));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x10357cccu;
    goto L_100fc284;
L_100fc264: ;
    if ((eax >> 8u & 0x20u) == 0u) goto L_100fc275;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10357cc8u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    ecx = arg1;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = 0x10357cc8u;
    goto L_100fc284;
L_100fc275: ;
    if ((eax >> 8u & 0x40u) == 0u) goto L_100fc28c;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10357cc4u));
    loc_104 = 0x10357cc4u;
    goto L_100fc27f;
    return eax;
}
