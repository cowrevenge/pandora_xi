/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_CTkMouse_do_SetCursorShape_10124eb0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "KO_MapLocation_fn_100097f0_100097f0.h"
#include "Mat4_PostScale_10027a60.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void CTkMouse_CTkMouse_do_SetCursorShape(uint32_t pnx_entry, struct CTkMouse *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[252];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 212;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10124ec4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124ec4;
    case 0x10124edau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124eda;
    case 0x10124ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124ef2;
    case 0x10124f17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f17;
    case 0x10124f1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f1f;
    case 0x10124f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f2e;
    case 0x10124f36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f36;
    case 0x10124f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10124f50;
    case 0x10124f5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f5c;
    case 0x10124f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f60;
    case 0x10124f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10124f66;
    case 0x10124fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); edi = machine_edi; goto E_10124fc9;
    case 0x10124ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10124ff8;
    case 0x10125001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_10125001;
    case 0x10125007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct CTkMouse *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_10125007;
    case 0x10125035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_10125035;
    default: break;
    }
E_10124eb0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    if ((self->field_0x4e) == 0u)
    {
        loc_58 = in_ebx;
        loc_5c = in_ebp;
        loc_60 = in_esi;
        loc_64 = in_edi;
    }
    else
    {
E_10124ec4:
        if (xi_ld32(XI_PTR(unsigned char *, 0x1036e4ecu + (self->field_0x4c) * 0x40u)) == 0u)
        {
            edx = in_edx;
            ebx = 0u;
        }
        else
        {
            eax = (uint32_t)(uintptr_t)(self->field_0x4c) << 6u;
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x1036e4ecu + (self->field_0x4c) * 0x40u));
E_10124eda:
            t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036e4f8u + eax));
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (uint16_t)t1 * 4u)) != 0u)
            {
                edx = t1;
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (uint16_t)t1 * 4u));
E_10124f17:
                xi_st16(XI_PTR(unsigned char *, 0x1036e4f8u + eax), (uint16_t)((uint16_t)(edx + 1u)));
                edx = edx + 1u;
            }
            else
            {
E_10124ef2:
                xi_st16(XI_PTR(unsigned char *, 0x1036e4f8u + eax), (uint16_t)(0u));
                edx = xi_ld16(XI_PTR(unsigned char *, 0x1036e4f8u + (self->field_0x4c) * 0x40u));
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, 0x1036e4f8u + (self->field_0x4c) * 0x40u)) * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x1036e4ecu + (self->field_0x4c) * 0x40u))) + (0))));
            }
        }
E_10124f1f:
        if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
            ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10124f5c:
            if (ecx != 0u)
            {
E_10124f60:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (-184), xi_ld32(pnx_sp0 + (-100)));
                t5 = (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), 0u, edx, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
E_10124f66:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
            t7 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t8 = (*out_edx);
            *out_edx = t8;
            (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
            t9 = (*out_edx);
            t10 = xi_ld32(XI_PTR(unsigned char *, 0x1036e4f4u + (self->field_0x4c) * 0x40u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t10));
            matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t10, t10, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1036e4fau + (self->field_0x4c) * 0x40u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)(double)(int32_t)t11));
            xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)(double)(int32_t)t11));
            xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)(double)(int32_t)t11));
            *out_eax = t11;
            *out_edx = (uint32_t)(uintptr_t)(self->field_0x4c) << 6u;
            t12 = (self->field_0x4c);
            t13 = (Mat4_PostScale(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_edx);
            if (ebx == 0u)
            {
                eax = t13;
                edx = t14;
            }
            else
            {
E_10124fc9:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                t15 = xi_ld32(XI_PTR(unsigned char *, 0x1036e4e8u + (self->field_0x4c) * 0x40u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t15));
                t16 = (self->field_0xc);
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                t17 = (self->field_0x10);
                xi_st32(pnx_sp0 + (-176), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(t16));
                *out_eax = t15;
                *out_edx = t16;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t18 = pnx_gcall(0x1011ff70u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((*out_edx)), 20u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)(t15), 0u);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
E_10124ff8:
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
            (MathVector_Nop(), 0u);
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
            ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10124f2e:
            if (ecx == 0u)
            {
                loc_58 = in_ebx;
                loc_5c = in_ebp;
                loc_60 = in_esi;
                loc_64 = in_edi;
            }
            else
            {
E_10124f36:
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                t2 = (self->field_0x4c);
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t2));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                t3 = (KO_MapLocation_fn_100097f0(ecx, XI_CAST(struct KO_MapLocation *, t2), 0u, eax, ecx, edi, t2, esi, edi, t2, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t4 = (*out_edx);
                if ((XI_GLOBAL(uint32_t, 0x1045666cu)) == 0u)
                {
                    loc_58 = in_ebx;
                    loc_5c = in_ebp;
                    loc_60 = in_esi;
                    loc_64 = in_edi;
                }
                else
                {
                    eax = t3;
                    ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    edx = t4;
E_10124f50:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, ecx), 1u, edx, edx, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    loc_58 = xi_ld32(pnx_sp0 + (-88));
                    loc_5c = xi_ld32(pnx_sp0 + (-92));
                    loc_60 = xi_ld32(pnx_sp0 + (-96));
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                }
            }
        }
E_10125001:
        if ((self->field_0x4d) == 6u)
        {
E_10125007:
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
            t20 = (self->field_0x30);
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t20));
            t21 = (self->field_0x2c);
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x40)) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x44) * 4u))), t21, t20, 0x3f800000u, 0x3f800000u, 0x80808080u, 0u, 0u, 0u, in_ebp, ebx, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x40)) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x44) * 4u)), edi, edx, esi, in_fswx, in_ebp, ebx, edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
        }
    }
E_10125035:
    *out_ebx = loc_58;
    *out_esi = loc_60;
    *out_edi = loc_64;
    *out_ebp = loc_5c;
    return;
}
