/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000bb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000bb90_1000bb90.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void KO_MapLocation_fn_1000bb90(struct KO_MapLocation *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (!((XI_GLOBAL(uint8_t, 0x10456560u)) & 1u))
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456560u));
        XI_GLOBAL(uint8_t, 0x10456560u) = (uint8_t)((uint8_t)(eax | 1u));
;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        XI_GLOBAL(float, 0x10456678u) = (float)(double)(int32_t)t1;
;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        XI_GLOBAL(uint32_t, 0x10456680u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10456684u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x10456688u) = (uint32_t)(0x80808080u);
;
        XI_GLOBAL(uint32_t, 0x1045668cu) = (uint32_t)(0u);
;
        XI_GLOBAL(float, 0x1045667cu) = (float)(double)(int32_t)t2;
;
        XI_GLOBAL(uint32_t, 0x10456690u) = (uint32_t)(0u);
;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        XI_GLOBAL(float, 0x10456694u) = (float)(double)(int32_t)t3;
;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        XI_GLOBAL(uint32_t, 0x1045669cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104566a0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x104566a4u) = (uint32_t)(0x80808080u);
;
        XI_GLOBAL(uint32_t, 0x104566a8u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(float, 0x10456698u) = (float)(double)(int32_t)t4;
;
        XI_GLOBAL(uint32_t, 0x104566acu) = (uint32_t)(0u);
;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        XI_GLOBAL(float, 0x104566b0u) = (float)(double)(int32_t)t5;
;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        XI_GLOBAL(uint32_t, 0x104566b8u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104566bcu) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x104566c0u) = (uint32_t)(0x80808080u);
;
        XI_GLOBAL(uint32_t, 0x104566c4u) = (uint32_t)(0u);
;
        XI_GLOBAL(float, 0x104566b4u) = (float)(double)(int32_t)t6;
;
        XI_GLOBAL(uint32_t, 0x104566c8u) = (uint32_t)(0x3f800000u);
;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        XI_GLOBAL(float, 0x104566ccu) = (float)(double)(int32_t)t7;
;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        XI_GLOBAL(uint32_t, 0x104566d4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x104566d8u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x104566dcu) = (uint32_t)(0x80808080u);
;
        XI_GLOBAL(uint32_t, 0x104566e0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(float, 0x104566d0u) = (float)(double)(int32_t)t8;
;
        XI_GLOBAL(uint32_t, 0x104566e4u) = (uint32_t)(0x3f800000u);
;
    }
    if ((XI_GLOBAL(uint32_t, 0x104566e8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104566e8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t9 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, ecx));
        if ((uint8_t)t9 != 0u)
        {
            if ((self->field_0x82c) != 0u)
            {
                ecx = (self->field_0x82c);
                t10 = ((uint32_t)(uintptr_t)self->field_0xc);
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
                t11 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
                pnx_esp = pnx_sp0_src - 0x4u;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)(ecx));
                t12 = (*out_edx);
                t13 = ((uint32_t)(uintptr_t)self->field_0xc);
                t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 0x144u);
                t15 = (*out_ecx);
                t16 = ((uint32_t)(uintptr_t)self->field_0xc);
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
                t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t16), 7u, 0u);
                t18 = (*out_edx);
                t19 = ((uint32_t)(uintptr_t)self->field_0xc);
                *out_edx = t18;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 0xeu, 0u);
                t20 = (*out_edx);
                KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0x1cu, 5u, 2u, 0x10456678u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                t21 = (*out_ecx);
                t22 = ((uint32_t)(uintptr_t)self->field_0xc);
                *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
                t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t22), 7u, 1u);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                t26 = ((uint32_t)(uintptr_t)self->field_0xc);
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t26), 0xeu, 1u);
            }
        }
    }
    return;
}
