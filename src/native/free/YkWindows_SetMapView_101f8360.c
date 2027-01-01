/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_SetMapView_101f8360.h"
#include "GotoCallBack_101f8650.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_GetMapResourceId_101f85f0.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "config_get_value_10193850.h"
#include "get_font_by_index_101c8c30.h"

void YkWindows_SetMapView(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0xe, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d24;
    double d25;
    double d26;
    double d32;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101f836eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f836e;
    case 0x101f8376u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f8376;
    case 0x101f8380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f8380;
    case 0x101f83b7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f83b7;
    case 0x101f83eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f83ee;
    case 0x101f83f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f83f8;
    case 0x101f8436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f8436;
    case 0x101f843eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f843e;
    case 0x101f8447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f8447;
    case 0x101f845bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f845b;
    case 0x101f8477u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f8477;
    case 0x101f8560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f8560;
    case 0x101f857au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f857a;
    case 0x101f85c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f85c6;
    case 0x101f85ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f85dd;
    default: break;
    }

    if ((uint8_t)arg_0xc != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0xc;
    E_101f83b7: ;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        t5 = YkWindows_GetMapResourceId(arg1);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = xi_ld16(XI_PTR(unsigned char *, 0x103821fcu + arg1 * 0xeu));
        arg_0x10 = t5;
        t9 = xi_ld16(XI_PTR(unsigned char *, 0x103821fau + arg1 * 0xeu));
        arg_0xc = (arg_0xc & ~(0xffffu << 0)) | ((uint32_t)(uint16_t)(0u) << 0);
        arg_0xc = (arg_0xc & ~(0xffffu << 16)) | ((uint32_t)(uint16_t)(0u) << 16);
        eax = 0u;
        ecx = t6;
        edx = t7;
        ebx = (arg1 & 0xffff0000u) | t8;
        ebp = (in_ebp & 0xffff0000u) | t9;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0xc;
    E_101f836e: ;
        if ((uint8_t)arg_0x10 == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
    E_101f8376: ;
            *out_edx = in_edx;
            (GotoCallBack(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg2, (*out_ebp), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
    E_101f8380: ;
        arg_0x10 = 0x1592u;
        t3 = xi_ld16(XI_PTR(unsigned char *, 0x103821fau + arg1 * 0xeu));
        t4 = xi_ld16(XI_PTR(unsigned char *, 0x103821fcu + arg1 * 0xeu));
        arg_0xc = (arg_0xc & ~(0xffffu << 0)) | ((uint32_t)(uint16_t)((uint16_t)t3) << 0);
        arg_0xc = (arg_0xc & ~(0xffffu << 16)) | ((uint32_t)(uint16_t)((uint16_t)t4) << 16);
        eax = arg1;
        ecx = (ecx & 0xffff0000u) | t3;
        edx = (edx & 0xffff0000u) | t4;
        ebx = in_ebx & 0xffff0000u;
        ebp = in_ebp & 0xffff0000u;
    }
    E_101f83ee: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 6u)
    {
    E_101f83f8: ;
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x6c8u;
        t10 = YkCommon_LoadMenuShapeFile(XI_CAST(unsigned char *, ecx), 0xd0c2u, (uint32_t)(uintptr_t)(self) + 0x6c8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10))));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7cu), (uint16_t)(0x1eu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint16_t)(0x1eu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(t11));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u), (uint16_t)(0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint16_t)(0x60u));
        eax = 0x60u;
        edx = t11;
    }
    E_101f8436: ;
    if ((uint8_t)arg5 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg5;
    E_101f843e: ;
        if (xi_ld8(XI_PTR(unsigned char *, 0x103821f6u + arg1 * 0xeu)) & 1u)
        {
    E_101f8447: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xedu), (uint8_t)(0x80u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu), (uint8_t)(0x80u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xefu), (uint8_t)(0x80u));
        }
    }
    E_101f845b: ;
    t12 = arg_0x10;
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x6c4u;
    *out_edx = edx;
    t13 = YkCommon_LoadMenuShapeFile(XI_CAST(unsigned char *, t12), t12, (uint32_t)(uintptr_t)(self) + 0x6c4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101f8477: ;
        t16 = (uint16_t)(arg_0xc >> 16);
        t17 = (uint16_t)arg_0xc;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)ebp));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x56u), (uint16_t)((uint16_t)ebx));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint16_t)((uint16_t)t17));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu), (uint16_t)((uint16_t)t16));
        t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x168u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u), (uint32_t)(t18));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) | 1u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(1u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa2u), (uint8_t)(1u));
        t19 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t20 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t21 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        arg_0xc = t19;
        t22 = (uint32_t)(int16_t)(t20 - t21);
        t23 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        d24 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032ac88u)));
        arg_0xc = t22;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)((t23 & 0xffffff00u) | (uint8_t)(t23 | 2u))));
        d25 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032ac88u)));
        d26 = xi_fr(pnx_fcw, d24 * (double)(XI_GLOBAL(float, 0x1032a3a0u)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (float)((float)d25));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (float)((float)d26));
        t27 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        t28 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        { pnx_callee_eax = t27; t29 = (config_get_value(0x8au, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        arg_0xc = t29;
        t30 = (uint32_t)(int16_t)(t28 - t27);
        t31 = arg_0xc;
        arg_0xc = t30;
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t31 * xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032ac88u)))) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (float)((float)d32));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (float)((float)d32));
        *out_edx = t30;
        t33 = YkWindows_UpdateScreenTransform(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        t36 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        eax = t36;
        ecx = 0x1038214cu;
        edx = (uint32_t)(uintptr_t)(self) + 0x114u;
L_101f8560: ;
    E_101f8560: ;
        t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t37));
        if ((int32_t)(ecx + 2u) < (int32_t)0x10382174u)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_101f8560;
        }
        ecx = ecx + 2u;
        edx = edx + 4u;
    E_101f857a: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x114u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0x14u));
        *out_eax = eax;
        t38 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t38)) + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10382174u)) * 4u));
        t40 = xi_ld32(XI_PTR(unsigned char *, t38));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x164u), (uint32_t)(t39));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x164u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u), (uint16_t)(1u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(0u));
        *out_ebx = 0u;
        *out_eax = t40;
        *out_ecx = (uint32_t)(uintptr_t)(self) + 0x164u;
        *out_edx = t39;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(2u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); t41 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x20u), arg2, 1u, &pnx_callee_eax, out_ecx, out_edx); }
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if (t41 != 0u)
        {
            eax = t41;
            ecx = t42;
            edx = t43;
    E_101f85c6: ;
            *out_ebx = 0u;
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); t44 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x1cu), arg2, 1u, &pnx_callee_eax, out_ecx, out_edx); }
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4u), (uint32_t)(t44));
        }
    }
    E_101f85dd: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
