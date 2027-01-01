/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100031f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_D3DBootstrap_100031f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Gfx_TryCreateDeviceForMode_100033c0.h"

uint32_t Gfx_D3DBootstrap(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    switch (pnx_entry)
    {
    case 0x1000320du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1000320d;
    case 0x10003220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10003220;
    case 0x10003237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003237;
    case 0x10003247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10003247;
    case 0x10003264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003264;
    case 0x10003270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003270;
    case 0x10003278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003278;
    case 0x10003280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003280;
    case 0x10003289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003289;
    case 0x1000328eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000328e;
    case 0x10003292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003292;
    case 0x1000329cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000329c;
    case 0x100032a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032a2;
    case 0x100032a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032a5;
    case 0x100032a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032a9;
    case 0x100032aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032ae;
    case 0x100032b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032b6;
    case 0x100032bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032ba;
    case 0x100032c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032c5;
    case 0x100032dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100032dc;
    case 0x100032e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100032e8;
    case 0x100032fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100032fc;
    case 0x1000331fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1000331f;
    case 0x10003342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10003342;
    case 0x1000334du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1000334d;
    case 0x10003370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10003370;
    case 0x10003393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10003393;
    case 0x1000339au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1000339a;
    case 0x100033a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100033a7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xdcu));
    *out_edx = in_edx;
    t1 = pnx_gcall_at((pnx_sp0_src - 0x1cu), 0x102d2620u, 0x0u, 0u, 0u, 0u, 1u, 0xdcu);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t1));
    if (t1 == 0u)
    {
        edx = t2;
        ebp = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10003393;
    }
    eax = t1;
    edx = t2;
    E_1000320d: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax));
    t4 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t3 + 0x18u)), 0x12u, 0u, t3, 0u, 2u, eax, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t4));
    if (t4 == 0u)
    {
        edx = t6;
        ebp = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10003393;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    E_10003220: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax << 4u));
    *out_eax = eax << 4u;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(eax << 4u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t7));
    if (t7 == 0u)
    {
        edx = t8;
        ebp = in_ebp;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10003393;
    }
    E_10003237: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 0u)
    {
        edi = 0u;
        loc_20 = in_ebp;
        goto L_100032e8;
    }
    ebp = 0u;
    edi = 0u;
    loc_20 = in_ebp;
L_10003247: ;
    E_10003247: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    pnx_gcall_at((pnx_sp0_src - 0x20u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 4u)))) + 0x1cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 4u, t9, 0u, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
    if (xi_ld32(pnx_sp0 + (-16)) >= 0x280u)
    {
        edx = xi_ld32(pnx_sp0 + (-16));
    E_10003264: ;
        if (xi_ld32(pnx_sp0 + (-12)) >= 0x1e0u)
        {
            ebx = xi_ld32(pnx_sp0 + (-12));
    E_10003270: ;
            if (edx <= 0x800u)
            {
    E_10003278: ;
                if (ebx <= 0x800u)
                {
    E_10003280: ;
                    if (xi_ld32(pnx_sp0 + (-4)) == 0x16u) goto L_1000328e;
                    eax = xi_ld32(pnx_sp0 + (-4));
    E_10003289: ;
                    if (eax != 0x15u) goto L_100032dc;
L_1000328e: ;
    E_1000328e: ;
                    if (edi != 0u) goto L_1000329c;
    E_10003292: ;
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
                    edi = 1u;
L_100032c5: ;
    E_100032c5: ;
                    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(edx));
                    t10 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t10));
                    t11 = xi_ld32(pnx_sp0 + (-8));
                    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t11));
                    t12 = xi_ld32(pnx_sp0 + (-4));
                    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(t12));
                }
            }
        }
    }
L_100032dc: ;
    E_100032dc: ;
    if (ebp + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))
    {
        ebp = ebp + 1u;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_10003247;
    }
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_100032e8: ;
    E_100032e8: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(edi));
    if ((XI_GLOBAL(uint32_t, 0x10456a80u)) == 1u)
    {
        ebp = loc_20;
        goto L_1000334d;
    }
    ebp = loc_20;
    E_100032fc: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = arg3;
    t13 = Gfx_TryCreateDeviceForMode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg4, arg5, arg6, arg1, arg2, arg3, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        goto L_10003342;
    }
    E_1000331f: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg2;
    t14 = Gfx_TryCreateDeviceForMode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg4, arg5, arg6, arg1, arg2, arg3, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t15 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        edx = t15;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10003393;
    }
    eax = t14;
L_10003342: ;
    E_10003342: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | 1u;
L_1000329c: ;
    E_1000329c: ;
    if (edi == 0u)
    {
        ecx = 0u;
    }
    else
    {
    E_100032a2: ;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        ecx = 0u;
L_100032a5: ;
    E_100032a5: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) != edx) goto L_100032ae;
    E_100032a9: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == ebx) goto L_100032b6;
L_100032ae: ;
    E_100032ae: ;
        if (ecx + 1u < edi)
        {
            eax = eax + 0x10u;
            ecx = ecx + 1u;
            goto L_100032a5;
        }
        ecx = ecx + 1u;
    }
L_100032b6: ;
    E_100032b6: ;
    if (ecx != edi) goto L_100032dc;
    E_100032ba: ;
    eax = edi * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    edi = edi + 1u;
    goto L_100032c5;
L_1000334d: ;
    E_1000334d: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = arg2;
    t16 = Gfx_TryCreateDeviceForMode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg4, arg5, arg6, arg1, arg2, arg3, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((uint8_t)t16 != 0u)
    {
        eax = t16;
        goto L_10003342;
    }
    E_10003370: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_edx = arg1;
    t17 = Gfx_TryCreateDeviceForMode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg4, arg5, arg6, arg1, arg2, arg3, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        goto L_10003342;
    }
    edx = t18;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_10003393: ;
    E_10003393: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_1000339a: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        t19 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
        eax = t19;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    E_100033a7: ;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = ebp;
    return eax & 0xffffff00u;
}
