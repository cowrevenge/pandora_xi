/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102505a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ResetChannels_102505a0.h"
#include "StAvatar_UpdateFlag2_10251340.h"

uint32_t StAvatar_ResetChannels(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102505afu: in_eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_102505af;
    case 0x102505bau: eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505ba;
    case 0x102505beu: eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505be;
    case 0x102505cbu: eax = machine_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505cb;
    case 0x102505d8u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505d8;
    case 0x102505e5u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505e5;
    case 0x102505edu: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505ed;
    case 0x102505f1u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102505f1;
    case 0x1025060cu: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025060c;
    case 0x10250610u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10250610;
    case 0x1025061du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025061d;
    case 0x10250624u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10250624;
    case 0x1025062du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025062d;
    case 0x1025063au: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025063a;
    case 0x1025064bu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025064b;
    case 0x10250658u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10250658;
    case 0x10250665u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10250665;
    case 0x1025066fu: in_eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1025066f;
    default: break;
    }

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) <= 1) goto L_1025066f;
    E_102505af: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1)) & 0x20u) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
        esi = arg_0x8;
        goto L_102505ed;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
    esi = arg_0x8;
    E_102505ba: ;
    if ((int32_t)esi > 0)
    {
    E_102505be: ;
        t1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) >= 2;
        eax = t1;
        esi = t1;
    }
    E_102505cb: ;
    *out_ecx = arg1 + 0x198u;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = eax; t2 = StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), arg1 + 0x198u, esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_102505d8: ;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0x198u)); pnx_callee_eax = eax; StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), arg1 + 0x208u, esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    E_102505e5: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102505ed: ;
    E_102505ed: ;
    if ((int32_t)esi <= 0)
    {
    E_1025060c: ;
        arg_0x8 = esi;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
    E_102505f1: ;
        t5 = (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) < 2;
        t6 = (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) >= 2;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        arg_0x8 = t6;
        eax = t7;
        ecx = t6;
        edx = t5;
        esi = t5;
    }
    E_10250610: ;
    ebx = arg1 + 0xf0u;
    ebp = 4u;
L_1025061d: ;
    E_1025061d: ;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); pnx_callee_eax = eax; t8 = StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), ebx, esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    E_10250624: ;
    if (ebp != 1u)
    {
        ebx = ebx + 0x1cu;
        ebp = ebp - 1u;
        goto L_1025061d;
    }
    E_1025062d: ;
    *out_ecx = ecx;
    *out_edx = arg1 + 0x160u;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp)); pnx_callee_eax = eax; StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), arg1 + 0x160u, esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
    E_1025063a: ;
    t13 = arg_0x8;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x160u)); pnx_callee_eax = arg1 + 0x198u; t14 = StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x24u), arg1 + 0x198u, t13, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    ebx = t13;
    E_1025064b: ;
    *out_ecx = arg1 + 0x1d0u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1 + 0x198u)); pnx_callee_eax = eax; t16 = StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x2cu), arg1 + 0x1d0u, esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    E_10250658: ;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x1d0u)); pnx_callee_eax = eax; StAvatar_UpdateFlag2(0u, (*out_esi), (*out_esi), (pnx_sp0_src - 0x34u), arg1 + 0x208u, ebx, &pnx_callee_eax, out_ecx, &pnx_callee_esi); }
    E_10250665: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1025066f: ;
    E_1025066f: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
}
