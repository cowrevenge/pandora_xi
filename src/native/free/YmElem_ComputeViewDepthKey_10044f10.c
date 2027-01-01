/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_ComputeViewDepthKey_10044f10.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

void YmElem_ComputeViewDepthKey(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d26;
    double d27;
    double d28;
    double d29;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10044f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f30;
    case 0x10044f3au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f3a;
    case 0x10044f62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f62;
    case 0x10044f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f6a;
    case 0x10044f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f6e;
    case 0x10044f72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f72;
    case 0x10044f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f74;
    case 0x10044f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f80;
    case 0x10044f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044f97;
    case 0x10044fa6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044fa6;
    case 0x10044fcbu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044fcb;
    case 0x10044fd6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044fd6;
    case 0x10044fe0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044fe0;
    case 0x10044fe4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10044fe4;
    case 0x1004500du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1004500d;
    case 0x1004504fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1004504f;
    case 0x1004505bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1004505b;
    case 0x10045082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10045082;
    case 0x1004509du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1004509d;
    case 0x100450cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100450cf;
    case 0x100450dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100450df;
    case 0x100450e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100450e7;
    case 0x100450f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100450f0;
    case 0x100450fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100450fa;
    case 0x10045113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10045113;
    case 0x10045115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10045115;
    case 0x10045124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10045124;
    case 0x10045132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10045132;
    case 0x10045138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10045138;
    case 0x1004513eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_1004513e;
    case 0x10045152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10045152;
    case 0x10045170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10045170;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
    if (!(t1 >> 2u & 1u))
    {
        eax = t1;
    E_10044fcb: ;
        if (!(eax >> 0x11u & 1u))
        {
    E_1004509d: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t20 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))));
            t22 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            t23 = ElemFog_ComputeWorldPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
            t24 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t22 + 0xb50u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x188u));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t21 + 0x50u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, (uint32_t)(uintptr_t)(self) + 0x188u, t22 + 0xb50u, t23);
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
    E_10044fd6: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u) goto L_1004500d;
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_10044fe0: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_1004500d;
    E_10044fe4: ;
            *out_eax = eax;
            *out_edx = in_edx;
            t7 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
            t8 = (*out_edx);
            if (t7 == 0u) goto L_1004500d;
            eax = t7;
            edx = t8;
            *out_eax = eax;
            t9 = YmGenerater_MakeRefMatrix(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
            t10 = xi_ld32(XI_PTR(unsigned char *, t9 + 0x30u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
            t11 = xi_ld32(XI_PTR(unsigned char *, t9 + 0x34u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
            t12 = xi_ld32(XI_PTR(unsigned char *, t9 + 0x38u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
L_10045025: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            t13 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb50u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x188u));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x50u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, (uint32_t)(uintptr_t)(self) + 0x188u, t13, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
            if (!(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) & 1u)) goto L_10045082;
    E_1004504f: ;
            if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) & 0x1c0u) != 0u) goto L_10045082;
    E_1004505b: ;
            d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x188u)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x188u), (float)((float)d14));
            d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (float)((float)d15));
            d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (float)((float)d16));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
    else
    {
        eax = t1;
    E_10044f30: ;
        if (!(eax >> 3u & 1u))
        {
    E_10044fa6: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x54u));
            t6 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb90u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x188u));
            pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)))) + 0x50u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1047cf7cu)), 0u, 3u, (uint32_t)(uintptr_t)(self) + 0x188u, t6, (uint32_t)(uintptr_t)(self) + 0x54u);
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
    E_10044f3a: ;
            t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x188u), (uint32_t)(t2));
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (uint32_t)(t3));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint32_t)(t4));
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u)
            {
                loc_10 = in_ebx;
                loc_14 = in_ebp;
                loc_18 = in_esi;
                loc_1c = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_10044f62: ;
                if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
                {
                    loc_10 = in_ebx;
                    loc_14 = in_ebp;
                    loc_18 = in_esi;
                    loc_1c = in_edi;
                }
                else
                {
    E_10044f6a: ;
                    if (eax == 0u)
                    {
    E_10044f72: ;
                        eax = 0u;
                    }
                    else
                    {
    E_10044f6e: ;
                        eax = xi_ld32(XI_PTR(unsigned char *, eax));
                    }
    E_10044f74: ;
                    if (!(xi_ld8(XI_PTR(unsigned char *, eax + 0xdfu)) & 1u))
                    {
                        loc_10 = in_ebx;
                        loc_14 = in_ebp;
                        loc_18 = in_esi;
                        loc_1c = in_edi;
                    }
                    else
                    {
    E_10044f80: ;
                        d5 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u));
                        if (!(d5 < (double)(XI_GLOBAL(float, 0x10329a30u))))
                        {
                            loc_10 = in_ebx;
                            loc_14 = in_ebp;
                            loc_18 = in_esi;
                            loc_1c = in_edi;
                        }
                        else
                        {
    E_10044f97: ;
                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint32_t)(0x3f19999au));
                            loc_10 = in_ebx;
                            loc_14 = in_ebp;
                            loc_18 = in_esi;
                            loc_1c = in_edi;
                        }
                    }
                }
            }
        }
    }
L_100450cf: ;
    E_100450cf: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
    if (!(t25 >> 0x16u & 1u))
    {
        ecx = t25;
        edx = t25 >> 0x16u;
    E_100450e7: ;
        if (!(ecx >> 2u & 1u)) goto L_10045132;
        eax = ecx >> 2u;
    E_100450f0: ;
        if (!(ecx >> 3u & 1u))
        {
            edx = ecx >> 3u;
            goto L_10045132;
        }
        edx = ecx >> 3u;
    E_100450fa: ;
        d26 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
        if (!(d26 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    E_10045113: ;
            x0 = -x0;
        }
    E_10045115: ;
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032b078u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_10045132;
    E_10045124: ;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)));
L_10045138: ;
    E_10045138: ;
        x0 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u)));
    }
    else
    {
        ecx = t25;
        edx = t25 >> 0x16u;
    E_100450df: ;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    }
    E_1004513e: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (float)((float)x0));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(0u));
    if (ecx >> 0x1bu & 1u)
    {
    E_10045152: ;
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u), (uint32_t)(0u));
        d28 = xi_fr(pnx_fcw, d27 + (double)(XI_GLOBAL(float, 0x1032b074u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (float)((float)d28));
    }
    E_10045170: ;
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (float)((float)d29));
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return;
L_1004500d: ;
    E_1004500d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    goto L_10045025;
L_10045082: ;
    E_10045082: ;
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x188u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x188u), (float)((float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (float)((float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (float)((float)d19));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_100450cf;
L_10045132: ;
    E_10045132: ;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    goto L_10045138;
    return;
}
