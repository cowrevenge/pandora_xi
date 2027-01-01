/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eb7e8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_UpdateDebugFileLine_102eb7e8.h"
#include "CD3DXDwStack_Push_102f5233.h"

void CD3DXAssembler_UpdateDebugFileLine(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102eb805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; goto E_102eb805;
    case 0x102eb810u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; goto E_102eb810;
    case 0x102eb81eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb81e;
    case 0x102eb826u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb826;
    case 0x102eb82au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb82a;
    case 0x102eb834u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb834;
    case 0x102eb83cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb83c;
    case 0x102eb840u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb840;
    case 0x102eb845u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb845;
    case 0x102eb84du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb84d;
    case 0x102eb859u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb859;
    case 0x102eb860u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102eb860;
    case 0x102eb88au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_102eb88a;
    case 0x102eb896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_102eb896;
    case 0x102eb8a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_102eb8a2;
    case 0x102eb8aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb8aa;
    case 0x102eb8b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_102eb8b6;
    case 0x102eb8c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb8c9;
    case 0x102eb8cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb8cd;
    case 0x102eb8f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_102eb8f2;
    case 0x102eb8f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb8f9;
    case 0x102eb907u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb907;
    case 0x102eb911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102eb911;
    case 0x102eb91fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102eb91f;
    case 0x102eb92eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_102eb92e;
    case 0x102eb93au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; goto E_102eb93a;
    case 0x102eb947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_102eb947;
    case 0x102eb95au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102eb95a;
    case 0x102eb95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102eb95c;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3dcu), (uint32_t)(t2));
    if (t1 != 0u)
    {
        eax = t2;
    E_102eb810: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        ecx = (uint32_t)(uintptr_t)(self);
        esi = (uint32_t)(uintptr_t)(self) + 0x2d8u;
        edi = (uint32_t)(uintptr_t)(self) + 0x1d4u;
L_102eb81e: ;
    E_102eb81e: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi)) != xi_ld8(XI_PTR(unsigned char *, edi)))
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
            cf = xi_ld8(XI_PTR(unsigned char *, esi)) < xi_ld8(XI_PTR(unsigned char *, edi));
            goto L_102eb840;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
    E_102eb826: ;
        if ((uint8_t)eax == 0u) goto L_102eb83c;
    E_102eb82a: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi + 1u)) != xi_ld8(XI_PTR(unsigned char *, edi + 1u)))
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
            cf = xi_ld8(XI_PTR(unsigned char *, esi + 1u)) < xi_ld8(XI_PTR(unsigned char *, edi + 1u));
            goto L_102eb840;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 1u));
    E_102eb834: ;
        if ((uint8_t)eax != 0u)
        {
            esi = esi + 2u;
            edi = edi + 2u;
            goto L_102eb81e;
        }
L_102eb83c: ;
    E_102eb83c: ;
        eax = 0u;
L_102eb845: ;
    E_102eb845: ;
        if (eax == 0u)
        {
            edx = in_edx;
            loc_14 = in_esi;
            loc_18 = in_edi;
        }
        else
        {
    E_102eb84d: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x1d4u));
            eax = (uint32_t)(uintptr_t)(self) + 0x1d4u;
L_102eb859: ;
    E_102eb859: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax)) != 0u)
            {
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
                eax = eax + 1u;
                goto L_102eb859;
            }
            eax = eax + 1u;
    E_102eb860: ;
            t3 = (((eax - ((uint32_t)(uintptr_t)(self) + 0x1d5u) + 4u) << 0xeu & 0xffff0000u) + 0x10000u & 0x7fff0000u) | 0xfffeu;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
            *out_eax = t3;
            *out_edx = in_edx;
            t4 = CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), t3, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
            t5 = (*out_edx);
            edx = t5;
            edi = eax - ((uint32_t)(uintptr_t)(self) + 0x1d5u) + 1u;
            eax = t4;
    E_102eb88a: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x454c4946u));
            *out_edx = edx;
            CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), 0x454c4946u, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            ecx = t6;
            edx = t7;
    E_102eb896: ;
            t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(t8 + 8u));
            if (edi < 4u)
            {
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
    E_102eb8a2: ;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(edi >> 2u));
                loc_c = edi >> 2u;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102eb8aa: ;
    E_102eb8aa: ;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_8))));
                *out_edx = edx;
                CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), xi_ld32(XI_PTR(unsigned char *, loc_8)), in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
    E_102eb8b6: ;
                t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(t11 + 4u));
                t12 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t12 + 4u));
                t13 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t13 - 1u));
                if (t13 != 1u)
                {
                    edi = edi - 4u;
                    loc_c = t13 - 1u;
                    loc_8 = t12 + 4u;
                    goto L_102eb8aa;
                }
                edi = edi - 4u;
                loc_8 = t12 + 4u;
                loc_c = t13 - 1u;
            }
    E_102eb8c9: ;
            if (edi != 0u)
            {
    E_102eb8cd: ;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                t14 = edi;
                esi = loc_8;
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                ecx = t14 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t14 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                t15 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
                CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), t15, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
                t16 = (*out_ecx);
                ecx = t16;
    E_102eb8f2: ;
                t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(t17 + 4u));
            }
    E_102eb8f9: ;
            eax = (uint32_t)(uintptr_t)(self) + 0x1d4u;
L_102eb907: ;
    E_102eb907: ;
            t18 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, eax + 0x104u), (uint8_t)((uint8_t)t18));
            if ((uint8_t)t18 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t18;
                goto L_102eb907;
            }
            edx = 0x104u;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    E_102eb911: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2d4u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2d4u));
    E_102eb91f: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x2fffeu));
            *out_eax = eax;
            *out_edx = edx;
            t19 = CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), 0x2fffeu, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
    E_102eb92e: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x454e494cu));
            *out_eax = eax;
            *out_edx = edx;
            t21 = CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), 0x454e494cu, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
    E_102eb93a: ;
            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
            CD3DXDwStack_Push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), t23, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    E_102eb947: ;
            t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
            t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint32_t)(t24 + 0xcu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2d4u), (uint32_t)(t25));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    E_102eb95a: ;
        esi = loc_14;
        edi = loc_18;
    }
    else
    {
        eax = t2;
    E_102eb805: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2d4u), (uint32_t)(eax));
        esi = in_esi;
        edi = in_edi;
    }
    E_102eb95c: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102eb840: ;
    E_102eb840: ;
    eax = -cf + 1u - cf;
    goto L_102eb845;
    return;
}
