/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Movie_global_state_virtual_call_large_routine_1021e120.h"

uint32_t Movie_global_state_virtual_call_large_routine(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    switch (pnx_entry)
    {
    case 0x1021e134u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1021e134;
    case 0x1021e16au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1021e16a;
    case 0x1021e17du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1021e17d;
    case 0x1021e197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e197;
    case 0x1021e1a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e1a9;
    case 0x1021e1b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e1b3;
    case 0x1021e1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e1bd;
    case 0x1021e1eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e1ee;
    case 0x1021e213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e213;
    case 0x1021e215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e215;
    case 0x1021e219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e219;
    case 0x1021e226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e226;
    case 0x1021e23cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e23c;
    case 0x1021e242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e242;
    case 0x1021e24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e24e;
    case 0x1021e296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e296;
    case 0x1021e2bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); goto E_1021e2bf;
    case 0x1021e2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1021e2db;
    case 0x1021e2eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1021e2ee;
    case 0x1021e302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1021e302;
    case 0x1021e30cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_1021e30c;
    case 0x1021e313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1021e313;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10666e80u)) == 1u)
    {
        edx = in_edx;
        loc_18 = in_esi;
        goto L_1021e313;
    }
    E_1021e134: ;
    XI_GLOBAL(uint8_t, 0x10666e80u) = (uint8_t)(1u);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4)) + 0xcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg_0x4)), 0u, 2u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) * 4u + 0x174u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2)) + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t2)), 0u, 5u, t2, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u);
    t4 = (*out_edx);
    if ((int32_t)t3 >= 0) goto L_1021e17d;
    edx = t4;
    E_1021e16a: ;
    XI_GLOBAL(uint8_t, 0x10666e80u) = (uint8_t)(0u);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x80004005u;
L_1021e17d: ;
    E_1021e17d: ;
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) != 0x15u)
    {
        ecx = xi_ld32(pnx_sp0 + (-4));
        loc_10 = t5;
        goto L_1021e215;
    }
    ecx = xi_ld32(pnx_sp0 + (-4));
    loc_10 = t5;
    E_1021e197: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) <= 0) goto L_1021e215;
    E_1021e1a9: ;
    eax = arg_0x4;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    loc_14 = 0u;
L_1021e1b3: ;
    E_1021e1b3: ;
    if ((int32_t)edi <= 0)
    {
        ebx = ecx;
        ebp = eax;
        goto L_1021e1ee;
    }
    edx = 0u;
    ebx = ecx;
    ebp = eax;
L_1021e1bd: ;
    E_1021e1bd: ;
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax))));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 1u))));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 2u))));
    t6 = arg_0x4 + 3u;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
    arg_0x4 = t6;
    if ((int32_t)(edx + 1u) < (int32_t)t7)
    {
        eax = t6;
        ecx = ecx + 4u;
        edx = edx + 1u;
        goto L_1021e1bd;
    }
    edi = t7;
L_1021e1ee: ;
    E_1021e1ee: ;
    t8 = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
    arg_0x4 = t8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
    if ((int32_t)(loc_14 + 1u) < (int32_t)t9)
    {
        eax = t8;
        ecx = ebx + loc_10;
        loc_14 = loc_14 + 1u;
        goto L_1021e1b3;
    }
    eax = t8;
    ecx = ebx + loc_10;
    ebx = t9;
    E_1021e213: ;
L_1021e219: ;
    E_1021e219: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu)) == 0x19u)
    {
    E_1021e226: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u)) > 0)
        {
    E_1021e23c: ;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
            loc_14 = 0u;
L_1021e242: ;
    E_1021e242: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
            if ((int32_t)edx <= 0)
            {
                ebp = eax;
                loc_c = ecx;
                goto L_1021e296;
            }
            ebp = eax;
            edi = 0u;
            loc_c = ecx;
L_1021e24e: ;
    E_1021e24e: ;
            t10 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
            xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax)) >> 3u) + ((ebx & 0xffff0000u) | (t10 & 0xf8u)) * 4u + ((edx & 0xffff0000u) | (xi_ld8(XI_PTR(unsigned char *, eax + 2u)) & 0xf8u)) * 0x80u - 0x8000u)));
            t11 = arg_0x4 + 3u;
            t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x160u));
            arg_0x4 = t11;
            if ((int32_t)(edi + 1u) < (int32_t)t12)
            {
                eax = t11;
                ecx = ecx + 2u;
                edx = t12;
                ebx = (ebx & 0xffff0000u) | (t10 & 0xf8u);
                edi = edi + 1u;
                goto L_1021e24e;
            }
            edx = t12;
L_1021e296: ;
    E_1021e296: ;
            t13 = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
            t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u));
            arg_0x4 = t13;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
            if ((int32_t)(loc_14 + 1u) < (int32_t)t14)
            {
                eax = t13;
                ecx = loc_10 + loc_c;
                ebx = t14;
                loc_14 = loc_14 + 1u;
                goto L_1021e242;
            }
        }
    }
    E_1021e2bf: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) * 4u + 0x174u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t15));
    *out_eax = t15;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    t17 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15)) + 0x44u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t15)), 0u, 2u, t15, 0u);
    t18 = (*out_edx);
    if ((int32_t)t17 >= 0)
    {
        edx = t18;
        goto L_1021e2ee;
    }
    edx = t18;
    E_1021e2db: ;
    XI_GLOBAL(uint8_t, 0x10666e80u) = (uint8_t)(0u);
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x80004005u;
L_1021e215: ;
    E_1021e215: ;
    eax = arg_0x4;
    ebx = in_ebx;
    goto L_1021e219;
L_1021e2ee: ;
    E_1021e2ee: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint32_t)(t19));
    if ((int32_t)t19 >= 4)
    {
    E_1021e302: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint32_t)(0u));
    }
    E_1021e30c: ;
    XI_GLOBAL(uint8_t, 0x10666e80u) = (uint8_t)(0u);
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1021e313: ;
    E_1021e313: ;
    *out_ebx = in_ebx;
    *out_esi = loc_18;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}
