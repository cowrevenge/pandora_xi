/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_GenerateStringBuffer_102f5410.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXBuffer_ctor_102f57c8.h"

uint32_t CD3DXSzStack_GenerateStringBuffer(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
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
    case 0x102f541au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f541a;
    case 0x102f542du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102f542d;
    case 0x102f5434u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; goto E_102f5434;
    case 0x102f543cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_102f543c;
    case 0x102f5447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_102f5447;
    case 0x102f544eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_102f544e;
    case 0x102f5455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_102f5455;
    case 0x102f545au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f545a;
    case 0x102f5462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f5462;
    case 0x102f5469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f5469;
    case 0x102f547bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_102f547b;
    case 0x102f5484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f5484;
    case 0x102f548bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102f548b;
    case 0x102f5490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f5490;
    case 0x102f5494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_102f5494;
    case 0x102f549cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f549c;
    case 0x102f54a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f54a8;
    case 0x102f54adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f54ad;
    case 0x102f54b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f54b4;
    case 0x102f54d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f54d2;
    case 0x102f54ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f54dd;
    case 0x102f54e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f54e7;
    case 0x102f54e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f54e8;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328599u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102f541au));
    E_102f541a: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    if (t1 != 0u)
    {
    E_102f5434: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
        *out_eax = arg1;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t2 = Allocator_Generic(0x10u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    E_102f543c: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        if (eax == 0u)
        {
    E_102f5455: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            edi = 0u;
            loc_18 = 0u;
            loc_8 = 0u;
        }
        else
        {
    E_102f5447: ;
            *out_eax = eax;
            t4 = CD3DXBuffer_ctor(XI_CAST(uint32_t *, eax));
            eax = t4;
    E_102f544e: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            edi = eax;
            loc_18 = eax;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    E_102f545a: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        if (edi != 0u)
        {
    E_102f5469: ;
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            t6 = xi_ld32(XI_PTR(unsigned char *, edi));
            t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
            t8 = pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x18u)), 0x12u, 0u, edi, 0u, 1u, t5);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
    E_102f547b: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
            if ((int32_t)eax >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi));
    E_102f5490: ;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                *out_eax = eax;
                t11 = pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)), 0x12u, 0u, ecx, 0u, 1u, edi);
                eax = t11;
    E_102f5494: ;
                t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                if (t12 == 0u) goto L_102f54dd;
                loc_14 = 0u;
L_102f549c: ;
    E_102f549c: ;
                if (xi_ld32(XI_PTR(unsigned char *, loc_14 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))))) != 0u)
                {
                    edx = loc_14;
                    esi = xi_ld32(XI_PTR(unsigned char *, loc_14 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    E_102f54a8: ;
                    ecx = esi;
                    edi = esi + 1u;
L_102f54ad: ;
    E_102f54ad: ;
                    if (xi_ld8(XI_PTR(unsigned char *, ecx)) != 0u)
                    {
                        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
                        ecx = ecx + 1u;
                        goto L_102f54ad;
                    }
                    ecx = ecx + 1u;
    E_102f54b4: ;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx - edi));
                    t13 = ecx;
                    t14 = edi;
                    edi = eax;
                    ecx = (t13 - t14) >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t13 - t14 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t15 = xi_ld32(pnx_sp0 + (-24));
                    xi_st8(XI_PTR(unsigned char *, eax + t13 - t14), (uint8_t)(0xau));
                    eax = eax + t13 - t14 + 1u;
                    edi = t15;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
    E_102f54d2: ;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))
                {
                    loc_14 = loc_14 + 1u;
                    goto L_102f549c;
                }
L_102f54dd: ;
    E_102f54dd: ;
                t16 = xi_ld8(XI_PTR(unsigned char *, eax));
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
                xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(edi));
                eax = 0u;
            }
            else
            {
                loc_14 = eax;
                eax = xi_ld32(XI_PTR(unsigned char *, edi));
    E_102f5484: ;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, eax + 0x14u)), 0x12u, 0u, edi, 0u, 1u, 1u);
    E_102f548b: ;
                eax = xi_ld32(pnx_sp0 + (-20));
            }
        }
        else
        {
    E_102f5462: ;
            eax = 0x8007000eu;
        }
    E_102f54e7: ;
        edi = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
    E_102f542d: ;
        eax = 0u;
        edi = in_edi;
    }
    E_102f54e8: ;
    t17 = xi_ld32(pnx_sp0 + (-16));
    t18 = xi_ld32(pnx_sp0 + (-32));
    t19 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t17));
    *out_ebx = t18;
    *out_esi = t19;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
}
