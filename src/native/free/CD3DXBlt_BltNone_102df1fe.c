/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102df1fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltNone_102df1fe.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltNone(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102df208u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102df208;
    case 0x102df214u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df214;
    case 0x102df21eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df21e;
    case 0x102df238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df238;
    case 0x102df23bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df23b;
    case 0x102df24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df24e;
    case 0x102df251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df251;
    case 0x102df264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df264;
    case 0x102df267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102df267;
    case 0x102df273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df273;
    case 0x102df284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df284;
    case 0x102df290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df290;
    case 0x102df298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df298;
    case 0x102df29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df29c;
    case 0x102df2a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df2a6;
    case 0x102df2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df2b0;
    case 0x102df2c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df2c5;
    case 0x102df2d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df2d4;
    case 0x102df2e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df2e0;
    case 0x102df2e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df2e8;
    case 0x102df2ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df2ec;
    case 0x102df2f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df2f6;
    case 0x102df2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102df2fe;
    case 0x102df308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df308;
    case 0x102df347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df347;
    case 0x102df350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df350;
    case 0x102df35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df35e;
    case 0x102df36du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df36d;
    case 0x102df372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df372;
    case 0x102df37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df37f;
    case 0x102df38bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df38b;
    case 0x102df397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df397;
    case 0x102df3a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df3a2;
    case 0x102df3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df3ad;
    case 0x102df3b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df3b3;
    case 0x102df3b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df3b9;
    case 0x102df3c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102df3c3;
    case 0x102df3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df3d1;
    case 0x102df3ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102df3dd;
    case 0x102df3e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102df3e5;
    case 0x102df3edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102df3ed;
    case 0x102df3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102df3f0;
    case 0x102df3f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102df3f1;
    case 0x102df3f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102df3f3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103281d5u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102df208u));
    E_102df208: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if ((uint8_t)t1 == 1u)
    {
    E_102df21e: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)) > xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            loc_1c = t2;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
    E_102df238: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            loc_1c = edi;
        }
    E_102df23b: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x105cu));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x105cu)) < xi_ld32(XI_PTR(unsigned char *, ecx + 0x105cu)))
        {
            edx = t3;
            loc_24 = t3;
        }
        else
        {
            edx = t3;
            edi = xi_ld32(XI_PTR(unsigned char *, ecx + 0x105cu));
    E_102df24e: ;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            loc_24 = edi;
        }
    E_102df251: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0x1060u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1060u)) < xi_ld32(XI_PTR(unsigned char *, ecx + 0x1060u)))
        {
            eax = t4;
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1060u));
            loc_20 = t4;
        }
        else
        {
            eax = t4;
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1060u));
    E_102df264: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
            loc_20 = ecx;
        }
    E_102df267: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_1c << 4u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx)); pnx_callee_eax = (*out_eax); *out_edx = edx; t5 = Allocator_Generic(loc_1c << 4u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        edi = loc_1c << 4u;
    E_102df273: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        t7 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        if (eax == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-52));
    E_102df298: ;
            t12 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            loc_14 = 0u;
            loc_8 = 0u;
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-52));
            loc_18 = eax;
    E_102df284: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x102d2a17u));
            t8 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
            *out_ecx = ecx;
            vector_ctor_iterator(0x102d2a17u, eax, 0x10u, t8, edx, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
    E_102df290: ;
            t11 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
            loc_14 = t11;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    E_102df29c: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        if (loc_14 != 0u)
        {
    E_102df2b0: ;
            t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t13 << 4u));
            *out_eax = t13 << 4u;
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(t13 << 4u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx); }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
    E_102df2c5: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            if (eax == 0u)
            {
                ecx = xi_ld32(pnx_sp0 + (-52));
                loc_18 = eax;
    E_102df2e8: ;
                t20 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                loc_1c = 0u;
                loc_8 = 1u;
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-52));
                loc_18 = eax;
    E_102df2d4: ;
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x102d2a17u));
                t16 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                *out_ecx = ecx;
                vector_ctor_iterator(0x102d2a17u, eax, 0x10u, t16, edx, (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_edx);
                t17 = (*out_ecx);
                t18 = (*out_edx);
                ecx = t17;
                edx = t18;
    E_102df2e0: ;
                t19 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
                eax = t19;
                loc_1c = t19;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
    E_102df2ec: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
            if (loc_1c != 0u)
            {
    E_102df308: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                t23 = xi_ld32(pnx_sp0 + (-32));
                t24 = xi_ld32(pnx_sp0 + (-20));
                t25 = edi;
                edi = t24;
                eax = 0u;
                ecx = t25 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t25 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)) << 4u;
                t27 = xi_ld32(pnx_sp0 + (-28));
                edi = t27;
                eax = 0u;
                ecx = t26 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t26 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                if (t23 == 0u)
                {
                    edx = t26;
                    ebx = t23;
                    goto L_102df3a2;
                }
                edx = t26;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102df347: ;
    E_102df347: ;
                if (xi_ld32(pnx_sp0 + (-36)) == 0u)
                {
                    ebx = xi_ld32(pnx_sp0 + (-36));
                    goto L_102df372;
                }
                ebx = xi_ld32(pnx_sp0 + (-36));
                edi = 0u;
L_102df350: ;
    E_102df350: ;
                t28 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t28));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_18));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                *out_edx = edx;
                pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), 0u, 3u, edi, loc_18, t28);
                t29 = (*out_edx);
                edx = t29;
    E_102df35e: ;
                t30 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t30));
                t31 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t31));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))));
                *out_edx = edx;
                t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))));
                t33 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t32 + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)), 0u, 3u, edi, t31, t30);
                t34 = (*out_edx);
                eax = t33;
                edx = t34;
    E_102df36d: ;
                if (edi + 1u < ebx)
                {
                    edi = edi + 1u;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    goto L_102df350;
                }
                loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102df372: ;
    E_102df372: ;
                if (ebx >= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu))) goto L_102df397;
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                edi = ebx;
L_102df37f: ;
    E_102df37f: ;
                t35 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t35));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_18));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
                *out_edx = edx;
                t36 = xi_ld32(XI_PTR(unsigned char *, ecx));
                t37 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t36 + 8u)), 0x12u, 0u, ecx, 0u, 3u, edi, loc_18, t35);
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
    E_102df38b: ;
                if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu)))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                    edi = edi + 1u;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    goto L_102df37f;
                }
                loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102df397: ;
    E_102df397: ;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 1u));
                if (loc_18 + 1u < xi_ld32(pnx_sp0 + (-32)))
                {
                    loc_18 = loc_18 + 1u;
                    goto L_102df347;
                }
                ebx = xi_ld32(pnx_sp0 + (-32));
L_102df3a2: ;
    E_102df3a2: ;
                if (ebx >= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_102df3ad: ;
                    eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0x105cu));
L_102df3b3: ;
    E_102df3b3: ;
                    if (eax == 0u) goto L_102df3d1;
                    edi = 0u;
L_102df3b9: ;
    E_102df3b9: ;
                    t39 = xi_ld32(pnx_sp0 + (-28));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t39));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                    *out_edx = edx;
                    pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 8u)), 0x12u, 0u, ecx, 0u, 3u, edi, ebx, t39);
                    t40 = (*out_edx);
                    edx = t40;
    E_102df3c3: ;
                    if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu)))
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                        edi = edi + 1u;
                        goto L_102df3b9;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu));
L_102df3d1: ;
    E_102df3d1: ;
                    if (ebx + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)))
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                        ebx = ebx + 1u;
                        goto L_102df3b3;
                    }
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                }
    E_102df3dd: ;
                t41 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t41));
                *out_eax = eax;
                t42 = operator_delete(t41, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx);
                t43 = (*out_ecx);
                t44 = (*out_edx);
                eax = t42;
                ecx = t43;
                edx = t44;
    E_102df3e5: ;
                t45 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
                operator_delete(t45, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx);
                t46 = (*out_edx);
                edx = t46;
    E_102df3ed: ;
                eax = 0u;
            }
            else
            {
    E_102df2f6: ;
                t21 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
                operator_delete(t21, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx);
                t22 = (*out_edx);
                edx = t22;
    E_102df2fe: ;
                eax = 0x80004005u;
            }
    E_102df3f0: ;
        }
        else
        {
    E_102df2a6: ;
            eax = 0x80004005u;
        }
    E_102df3f1: ;
        ebx = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-48));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
    E_102df214: ;
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_28 = in_esi;
    }
    E_102df3f3: ;
    t47 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t47));
    *out_ebx = ebx;
    *out_esi = loc_28;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
}
