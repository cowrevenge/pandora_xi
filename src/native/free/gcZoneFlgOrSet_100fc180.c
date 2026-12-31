/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneFlgOrSet_100fc180.h"
#include "fn_10312031_10312031.h"
#include "gcMainDivisionStateSet_100f0550.h"

uint32_t gcZoneFlgOrSet(uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x108u;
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
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = arg1;
L_100fc284: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10cu);
    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), loc_104, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x10cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    edx = t2;
L_100fc28c: ;
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    pnx_esp = pnx_sp0_src - 0xf4u;
    t3 = gcMainDivisionStateSet((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100fc1c7: ;
    if ((eax & 2u) == 0u) goto L_100fc1da;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x103514e4u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    loc_104 = 0x103514e4u;
    goto L_100fc284;
L_100fc1da: ;
    if ((eax & 4u) == 0u) goto L_100fc1ed;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10362468u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = arg1;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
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
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    loc_104 = 0x10362464u;
    goto L_100fc284;
L_100fc20b: ;
    if ((eax & 0x20u) == 0u) goto L_100fc21b;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x1034f2a4u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = arg1;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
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
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    loc_104 = 0x1036245cu;
    goto L_100fc284;
L_100fc236: ;
    if (!(eax >> 8u & 1u)) goto L_100fc247;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10362458u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = arg1;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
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
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    loc_104 = 0x10357cccu;
    goto L_100fc284;
L_100fc264: ;
    if ((eax >> 8u & 0x20u) == 0u) goto L_100fc275;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10357cc8u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    ecx = arg1;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    loc_104 = 0x10357cc8u;
    goto L_100fc284;
L_100fc275: ;
    if ((eax >> 8u & 0x40u) == 0u) goto L_100fc28c;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x10357cc4u));
    loc_104 = 0x10357cc4u;
    goto L_100fc27f;
    return eax;
}
