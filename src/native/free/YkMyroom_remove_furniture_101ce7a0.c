/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_remove_furniture_101ce7a0.h"
#include "XiActor_Hide_100859d0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

uint32_t YkMyroom_remove_furniture(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101ce7b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce7b0;
    case 0x101ce7ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce7dd;
    case 0x101ce7e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce7e1;
    case 0x101ce7e8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce7e8;
    case 0x101ce801u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce801;
    case 0x101ce805u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce805;
    case 0x101ce814u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce814;
    case 0x101ce81bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce81b;
    case 0x101ce832u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce832;
    case 0x101ce83fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce83f;
    case 0x101ce844u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce844;
    case 0x101ce853u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce853;
    case 0x101ce86bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce86b;
    case 0x101ce875u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce875;
    case 0x101ce87cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce87c;
    case 0x101ce883u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce883;
    case 0x101ce88au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce88a;
    case 0x101ce88cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce88c;
    case 0x101ce893u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce893;
    case 0x101ce89cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce89c;
    case 0x101ce8a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8a1;
    case 0x101ce8aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8aa;
    case 0x101ce8b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8b1;
    case 0x101ce8c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8c5;
    case 0x101ce8cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8ca;
    case 0x101ce8d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8d0;
    case 0x101ce8d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8d9;
    case 0x101ce8e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ce8e4;
    default: break;
    }
E_101ce7a0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101cda60u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld8(self + (44)) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (44));
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (44));
        ecx = t2;
        edx = t3;
E_101ce7b0:
        t4 = (eax & 0xffffff00u) | xi_ld8(self + (32));
        t5 = (ecx & 0xffffff00u) | xi_ld8(self + (28));
        t6 = (edx & 0xffffff00u) | xi_ld8(self + (24));
        t7 = (t4 & 0xffffff00u) | xi_ld8(self + (20));
        t8 = (t5 & 0xffffff00u) | xi_ld8(self + (6));
        t9 = (t6 & 0xffff0000u) | xi_ld16(self + (8));
        t10 = (t7 & 0xffffff00u) | xi_ld8(self + (5));
        t11 = (t8 & 0xffffff00u) | xi_ld8(self + (16));
        *out_eax = t10;
        *out_ecx = t11;
        *out_edx = t9;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f0cc0u)(t11, t10, t9, t8, t7, t6, t5, t4);
        t13 = in_ecx;
        t14 = machine_edx;
        if ((uint8_t)t12 == 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
E_101ce7dd:
            xi_st8(self + (44), (uint8_t)(0u));
        }
    }
E_101ce7e1:
    if (xi_ld8(self + (45)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (45));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (45));
E_101ce7e8:
        t15 = (edx & 0xffff0000u) | xi_ld16(self + (8));
        t16 = (eax & 0xffffff00u) | xi_ld8(self + (5));
        t17 = (ecx & 0xffffff00u) | xi_ld8(self + (16));
        *out_eax = t16;
        *out_edx = t15;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t18 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100f0d40u)(t17, t16, t15);
        t19 = machine_edx;
        if ((uint8_t)t18 == 0u)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            edx = t19;
E_101ce801:
            xi_st8(self + (45), (uint8_t)(0u));
        }
    }
E_101ce805:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t20 = ((uint32_t (*)(void))(uintptr_t)0x101d5fe0u)();
    t21 = machine_edx;
    if ((uint8_t)t20 == 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101ce844;
    }
    eax = t20;
    edx = t21;
E_101ce814:
    if (xi_ld8(self + (48)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (48));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (48));
E_101ce81b:
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t22 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
        t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
        t24 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (484))))(t22);
        t25 = machine_edx;
        if ((uint8_t)t24 == 0u)
        {
            eax = t24;
        }
        else
        {
            eax = t24;
            edx = t25;
            edi = t22;
E_101ce832:
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t26 = (XiActor_Hide(XI_CAST(unsigned char *, edi), 1u, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            xi_st8(self + (48), (uint8_t)(0u));
            eax = t26;
        }
    }
L_101ce83f: ;
E_101ce83f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_101ce844: ;
E_101ce844:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t27 = (YkMyroom_SetFurnitureInitedFlag((XI_GLOBAL(uint32_t, 0x106631d4u)), &pnx_callee_eax), 0u);
    t28 = machine_edx;
    if (t27 == 0u)
    {
        edx = t28;
        goto L_101ce893;
    }
    eax = t27;
    edx = t28;
E_101ce853:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t29 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t30 = machine_edx;
    *out_edx = t30;
    t31 = (YkMyroom_SetFurnitureInitedFlag((XI_GLOBAL(uint32_t, 0x106631d4u)), &pnx_callee_eax), 0u);
    t32 = machine_edx;
    if (t31 != t29)
    {
        edx = t32;
        goto L_101ce893;
    }
    edx = t32;
E_101ce86b:
    if ((uint32_t)(int8_t)xi_ld8(self + (4)) - 1u > 3u) goto L_101ce893;
    eax = (uint32_t)(int8_t)xi_ld8(self + (4)) - 1u;
E_101ce875:
    t33 = xi_ld32(XI_PTR(unsigned char *, 0x101ce8ecu + eax * 4u));
    switch (t33 - XI_RD)
    {
    case 0x101ce87cu: goto L_101ce87c;
    case 0x101ce883u: goto L_101ce883;
    default: XI_TRAP(0x101ce875u, "switch");
    }
    return 0;
L_101ce87c: ;
E_101ce87c:
    if (xi_ld16(self + (10)) != 0xeu) goto L_101ce88a;
L_101ce883: ;
E_101ce883:
    loc_c = 0x80u;
L_101ce88c: ;
E_101ce88c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101ce900u)(loc_c);
    t34 = machine_edx;
    edx = t34;
L_101ce893: ;
E_101ce893:
    if ((uint32_t)(int8_t)xi_ld8(self + (4)) == 2u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (4)) - 2u;
E_101ce8aa:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t37 = ((uint32_t (*)(void))(uintptr_t)0x101ce360u)();
        t38 = machine_edx;
        eax = t37;
        edx = t38;
    }
    else
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (4)) - 2u;
E_101ce89c:
        if (eax != 2u)
        {
            eax = eax - 2u;
        }
        else
        {
            eax = eax - 2u;
E_101ce8a1:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t35 = ((uint32_t (*)(void))(uintptr_t)0x101ce6a0u)();
            t36 = machine_edx;
            eax = t35;
            edx = t36;
        }
    }
E_101ce8b1:
    t39 = (eax & 0xffffff00u) | xi_ld8(self + (5));
    t40 = xi_ld32(self + (16));
    *out_eax = t39;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t41 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100eb490u)(t40, t39);
    if (t41 != 0u)
    {
        eax = t41;
        goto L_101ce8ca;
    }
    eax = t41;
E_101ce8c5:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_101ce88a: ;
E_101ce88a:
    loc_c = 0x40u;
    goto L_101ce88c;
L_101ce8ca: ;
E_101ce8ca:
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (17)) & 0x40u) == 0u) goto L_101ce8d9;
E_101ce8d0:
    xi_st8(self + (46), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_101ce8d9: ;
E_101ce8d9:
    if (xi_ld8(self + (46)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (46));
        goto L_101ce83f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (46));
E_101ce8e4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
