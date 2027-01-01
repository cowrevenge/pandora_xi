/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseInputPin_PassNotify_10263900.h"

uint32_t CBaseInputPin_PassNotify(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x1026390du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026390d;
    case 0x10263914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10263914;
    case 0x10263919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10263919;
    case 0x1026391bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026391b;
    case 0x10263932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10263932;
    case 0x10263939u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10263939;
    case 0x10263945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10263945;
    case 0x10263954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10263954;
    case 0x1026395cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1026395c;
    case 0x10263963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10263963;
    case 0x10263968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10263968;
    case 0x1026396au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1026396a;
    case 0x10263981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10263981;
    case 0x1026398du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1026398d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u) goto L_10263939;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    E_1026390d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
    E_10263919: ;
        edx = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_10263914: ;
        edx = esi + 0xcu;
    }
    E_1026391b: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax));
    esi = arg_0x4;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_edx = edx;
    t2 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t1 + 0xcu)), 0x12u, 0u, ecx, 0u, 8u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    E_10263932: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax;
L_10263939: ;
    E_10263939: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
    {
        edx = in_edx;
        edi = 0x80040216u;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_10263945: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1033e828u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x1033e828u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    E_10263954: ;
        if (xi_ld32(pnx_sp0 + (-4)) == 0u)
        {
            edx = xi_ld32(pnx_sp0 + (-4));
            edi = 0x80040216u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            edx = xi_ld32(pnx_sp0 + (-4));
    E_1026395c: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
            {
    E_10263968: ;
                eax = 0u;
            }
            else
            {
                esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_10263963: ;
                eax = esi + 0xcu;
            }
    E_1026396a: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
            t4 = xi_ld32(XI_PTR(unsigned char *, edx));
            esi = arg_0x4;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            ecx = 6u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            *out_eax = eax;
            *out_edx = edx;
            t5 = pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, t4 + 0xcu)), 0x12u, 0u, ecx, 0u, 2u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
    E_10263981: ;
            t7 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 7u, t7, xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)));
            t8 = (*out_edx);
            edx = t8;
            edi = eax;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    E_1026398d: ;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return edi;
}
