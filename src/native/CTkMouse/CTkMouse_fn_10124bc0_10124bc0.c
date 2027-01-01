/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_fn_10124bc0_10124bc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "config_get_value_10193850.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMouse_fn_10124bc0(uint32_t pnx_entry, struct CTkMouse *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d19;
    double d25;
    double d35;
    double d39;
    double d42;
    double d43;
    double d49;
    double d50;
    double d51;
    double d55;
    double d57;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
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
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10124bebu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10124beb;
    case 0x10124c09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10124c09;
    case 0x10124c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124c40;
    case 0x10124c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124c44;
    case 0x10124ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124ca1;
    case 0x10124cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124cb8;
    case 0x10124cc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124cc0;
    case 0x10124cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124cd5;
    case 0x10124cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124cde;
    case 0x10124ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124cea;
    case 0x10124cf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124cf4;
    case 0x10124d00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124d00;
    case 0x10124d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10124d08;
    case 0x10124d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10124d14;
    case 0x10124d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10124d1e;
    case 0x10124d2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10124d2a;
    case 0x10124d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10124d32;
    case 0x10124d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10124d47;
    case 0x10124d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10124d68;
    case 0x10124d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10124d7b;
    case 0x10124d85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10124d85;
    case 0x10124d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10124d96;
    case 0x10124da7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10124da7;
    case 0x10124db0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10124db0;
    case 0x10124dc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124dc1;
    case 0x10124dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124dcc;
    case 0x10124dd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124dd8;
    case 0x10124df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10124df1;
    case 0x10124dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124dff;
    case 0x10124e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124e08;
    case 0x10124e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10124e23;
    case 0x10124e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; goto E_10124e3a;
    case 0x10124e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10124e6d;
    case 0x10124e7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10124e7f;
    case 0x10124e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMouse *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10124e90;
    case 0x10124ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10124ea2;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(0u));
    if ((uint8_t)t1 == 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        loc_24 = in_esi;
        goto L_10124ea2;
    }
    E_10124beb: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = 0u;
        ecx = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        edx = in_edx;
        ebp = t3;
        edi = t2;
        loc_24 = in_esi;
        loc_28 = in_ebp;
        loc_2c = in_edi;
    }
    else
    {
        loc_18 = t2;
        loc_14 = t3;
    E_10124c09: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u)) + 0x18u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_edx = t4;
        t5 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        t6 = pnx_gcall_at((pnx_sp0_src - 0x30u), (XI_GLOBAL(uint32_t, 0x103293e4u)), 0x10u, 0u, 0u, 0u, 2u, t4, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x20u));
        *out_ecx = t7;
        *out_edx = t8;
        t9 = (XI_GLOBAL(uint32_t, 0x103293a0u));
        t10 = pnx_gcall_at((pnx_sp0_src - 0x30u), t9, 0x10u, 0u, 0u, 0u, 1u, 0x20u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x21u));
        *out_edx = t12;
        t13 = pnx_gcall_at((pnx_sp0_src - 0x30u), t9, 0x12u, 0u, t11, 0u, 1u, 0x21u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
        pnx_gcall_at((pnx_sp0_src - 0x30u), t9, 0x12u, 0u, t14, 0u, 1u, 4u);
        if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 3u)
        {
            ebp = t13;
            edi = t10;
        }
        else
        {
    E_10124c40: ;
            ebp = 0u;
            edi = 0u;
        }
    E_10124c44: ;
        t16 = xi_ld32(pnx_sp0 + (-8));
        t17 = t16 - xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
        t18 = t16 - edi * 2u - xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t17 / (double)(int32_t)t18) * (double)(int32_t)xi_ld32(pnx_sp0 + (-24)));
        xi_fpush(pnx_st, pnx_top, d19);
        t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t21 = xi_ld32(pnx_sp0 + (-4));
        t22 = t21 - xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
        t23 = t21 - ebp * 2u - xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
        *out_ecx = xi_ld32(pnx_sp0 + (-12));
        *out_edx = ebp * 2u;
        t24 = xi_ld32(pnx_sp0 + (-12));
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t22 / (double)(int32_t)t23) * (double)(int32_t)xi_ld32(pnx_sp0 + (-20)));
        xi_fpush(pnx_st, pnx_top, d25);
        t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
        ebp = t26;
        edi = t20;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    E_10124ca1: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        goto L_10124cc0;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    E_10124cb8: ;
    if ((uint8_t)eax != 2u)
    {
        loc_1c = 0u;
        loc_20 = 0u;
        goto L_10124dc1;
    }
L_10124cc0: ;
    E_10124cc0: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8fu));
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t29 = (config_get_value(0x8fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 != 0u)
    {
        edx = t31;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = 0u;
        loc_20 = 0u;
    }
    else
    {
        eax = t29;
        ecx = t30;
        edx = t31;
    E_10124cd5: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t32 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax); }
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if ((uint8_t)t32 != 0u)
        {
            eax = t32;
            ecx = t33;
            edx = t34;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
            ecx = t33;
    E_10124cde: ;
            if ((int32_t)edi > (int32_t)((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b4u)) + 1u))
            {
                eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b4u)) + 1u;
    E_10124cf4: ;
                if ((int32_t)edi < (int32_t)((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) - 1u))
                {
                    ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) - 1u;
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
                    ecx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) - 1u;
    E_10124d00: ;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
                    loc_20 = 0x3f800000u;
                }
            }
            else
            {
                eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b4u)) + 1u;
    E_10124cea: ;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0xbf800000u));
                loc_20 = 0xbf800000u;
            }
    E_10124d08: ;
            if ((int32_t)ebp > (int32_t)((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u)) + 1u))
            {
                edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u)) + 1u;
    E_10124d1e: ;
                if ((int32_t)ebp < (int32_t)((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)) - 1u))
                {
                    eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)) - 1u;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
                    eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)) - 1u;
    E_10124d2a: ;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
                    loc_1c = 0x3f800000u;
                }
            }
            else
            {
                edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u)) + 1u;
    E_10124d14: ;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbf800000u));
                loc_1c = 0xbf800000u;
            }
        }
    E_10124d32: ;
        d35 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
        if ((xi_fsw(d35, (double)(XI_GLOBAL(float, 0x103332a4u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d35, (double)(XI_GLOBAL(float, 0x103332a4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d35, (double)(XI_GLOBAL(float, 0x103332a4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10124d47: ;
            *out_ecx = ecx;
            *out_edx = edx;
            t36 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            d39 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t38;
            xi_fpush(pnx_st, pnx_top, d39);
            t40 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t41 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int16_t)t40));
            d42 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu)) - (double)(int32_t)(uint32_t)(int16_t)t40);
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (float)((float)d42));
            eax = t40;
            edx = t41;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    E_10124d68: ;
        d43 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu));
        if (!(d43 < (double)(XI_GLOBAL(float, 0x103332a4u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, (double)(XI_GLOBAL(float, 0x103332a4u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d43, (double)(XI_GLOBAL(float, 0x103332a4u)), (*pnx_top), 0u, in_fswx);
    E_10124d7b: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0xc0c00000u));
        }
    E_10124d85: ;
        if (cow_bits2f(loc_1c) != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10124db0;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_1c), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10124d96: ;
        if (cow_bits2f(loc_20) != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10124db0;
    E_10124da7: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint8_t)(0u));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
L_10124dc1: ;
    E_10124dc1: ;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        ebp = loc_28;
        edi = loc_2c;
        goto L_10124df1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    ebp = loc_28;
    edi = loc_2c;
    E_10124dcc: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u;
        goto L_10124df1;
    }
    E_10124dd8: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(loc_20));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(loc_1c));
    *out_ebx = in_ebx;
    *out_esi = loc_24;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10124db0: ;
    E_10124db0: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0x43200000u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u), (uint8_t)(1u));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_10124dc1;
L_10124df1: ;
    E_10124df1: ;
    *out_eax = eax;
    *out_edx = edx;
    t44 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_edx);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 == 0u)
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        goto L_10124e3a;
    }
    eax = t44;
    ecx = t45;
    edx = t46;
    E_10124dff: ;
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        goto L_10124e3a;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
    E_10124e08: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x8du));
    t47 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(t47));
    { pnx_callee_eax = eax; t48 = (config_get_value(0x8du, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if (t48 == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10124ea2;
    }
    E_10124e23: ;
    d49 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d49));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10124e3a: ;
    E_10124e3a: ;
    d50 = (double)xi_ldf32(pnx_sp0 + (-28));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (float)((float)-d50));
    d51 = (double)xi_ldf32(pnx_sp0 + (-32));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)-d51));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x8bu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(0xc0c00000u));
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t52 = (config_get_value(0x8bu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 == 0u)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
    }
    else
    {
        eax = t52;
        ecx = t53;
        edx = t54;
    E_10124e6d: ;
        d55 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (float)((float)d55));
    }
    E_10124e7f: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x8cu));
    { pnx_callee_eax = eax; t56 = (config_get_value(0x8cu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    if (t56 == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
    E_10124e90: ;
        d57 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u)) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (float)((float)d57));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
L_10124ea2: ;
    E_10124ea2: ;
    *out_ebx = in_ebx;
    *out_esi = loc_24;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
