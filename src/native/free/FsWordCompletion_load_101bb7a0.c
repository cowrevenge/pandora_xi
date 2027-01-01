/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_load_101bb7a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "FsMemory_Constructor_101bc9e0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion__prepareAllData_101bc520.h"
#include "FsWordCompletion__prepareDefault_101bc6f0.h"
#include "FsWordCompletion_free_buffer_101bca30.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_AppendPadded_101bca40.h"
#include "TextInputFiles_Clear_101bcb30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "TextInputFiles_ReserveZeroed_101bcac0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsWordCompletion_load(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_50;
    uint32_t loc_58;
    uint32_t loc_5c;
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
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101bb7cau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-100)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_101bb7ca;
    case 0x101bb7d7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-100)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_101bb7d7;
    case 0x101bb7e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb7e5;
    case 0x101bb7f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb7f3;
    case 0x101bb7f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb7f5;
    case 0x101bb7fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb7fb;
    case 0x101bb81du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb81d;
    case 0x101bb832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_101bb832;
    case 0x101bb84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb84e;
    case 0x101bb856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb856;
    case 0x101bb85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb85e;
    case 0x101bb884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb884;
    case 0x101bb88du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb88d;
    case 0x101bb892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb892;
    case 0x101bb89bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb89b;
    case 0x101bb8cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_101bb8cf;
    case 0x101bb8d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_101bb8d7;
    case 0x101bb955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb955;
    case 0x101bb959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb959;
    case 0x101bb961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb961;
    case 0x101bb97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb97c;
    case 0x101bb987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101bb987;
    case 0x101bb9a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_101bb9a2;
    case 0x101bb9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bb9bd;
    case 0x101bb9cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bb9cd;
    default: break;
    }

    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st8(pnx_sp0 + (-76), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-75), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-74), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-73), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    if ((uint8_t)t1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
    E_101bb7d7: ;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0xcu));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t6 = Allocator_Generic(0xcu, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx); }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
    E_101bb7f3: ;
            eax = 0u;
        }
        else
        {
            eax = t6;
            edx = t8;
    E_101bb7e5: ;
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1b800u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t9 = (FsMemory_Constructor(eax, 0x1b800u, in_df, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
        }
    E_101bb7f5: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u), (uint32_t)(eax));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | t1;
    E_101bb7ca: ;
        *out_eax = eax;
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u));
        t3 = TextInputFiles_Clear(XI_CAST(uint32_t *, t2), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    E_101bb7fb: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x18u));
    *out_eax = eax;
    t12 = Scene_GetTableValue(0x18u, edx, (pnx_sp0_src - 0x74u), out_edx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t12));
    *out_ebx = 0u;
    *out_edx = t13;
    t14 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t15 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t14), t12, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x74u), out_ecx, out_edx, &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)t15 < 0)
    {
        ecx = t16;
        edx = t17;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = t15;
    edi = t12;
    E_101bb81d: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t18 = Allocator_Generic(esi, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t18));
    if (t18 == 0u)
    {
        ecx = t19;
        edx = t20;
        loc_5c = t18;
        goto L_101bb9a2;
    }
    eax = t18;
    edx = t20;
    loc_5c = t18;
    E_101bb832: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(edi));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { pnx_callee_eax = (*out_eax); t22 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t21), 0u, edi, eax, esi, (*out_esi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
    if ((int32_t)t22 < 0)
    {
        ecx = t23;
        edx = t24;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    loc_50 = t22;
    E_101bb84e: ;
    if (eax != esi)
    {
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    E_101bb856: ;
    if ((int32_t)eax <= 0) goto L_101bb961;
    ebx = 0u;
L_101bb85e: ;
    E_101bb85e: ;
    esi = ebx + xi_ld32(pnx_sp0 + (-92));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    ecx = 0x13u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((uint8_t)xi_ld32(pnx_sp0 + (-75)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))
    {
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-75));
        ebx = ebx + 0x4cu;
        goto L_101bb89b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-75));
    ebx = ebx + 0x4cu;
    E_101bb884: ;
    if (xi_ld8(pnx_sp0 + (-76)) >= 7u) goto L_101bb892;
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-76));
    E_101bb88d: ;
    if ((uint8_t)ecx == 1u) goto L_101bb89b;
L_101bb892: ;
    E_101bb892: ;
    ebx = ebx + xi_ld32(pnx_sp0 + (-4));
L_101bb959: ;
    E_101bb959: ;
    if ((int32_t)ebx < (int32_t)eax) goto L_101bb85e;
L_101bb961: ;
    E_101bb961: ;
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t42));
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x228u), (uint32_t)(t43));
    *out_eax = t43;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-112), (uint32_t)(t42)); pnx_callee_eax = (*out_eax); t44 = FsWordCompletion__prepareAllData(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if ((uint8_t)t44 == 0u)
    {
        ecx = t45;
        edx = t46;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    eax = t44;
    edx = t46;
    E_101bb97c: ;
    *out_eax = eax;
    *out_edx = edx;
    t47 = FsWordCompletion__prepareDefault(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), (*out_esi), out_ecx, &pnx_callee_esi);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        ecx = t48;
        edx = t49;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    eax = t47;
    ecx = t48;
    E_101bb987: ;
    t50 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t50));
    *out_eax = eax;
    t51 = operator_delete(t50, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return (t51 & 0xffffff00u) | 1u;
L_101bb89b: ;
    E_101bb89b: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x4cu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = edx;
    t25 = TextInputFiles_AppendPadded(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), 0x4cu, in_df);
    t26 = (*out_edx);
    t27 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t25));
    *out_edx = t26;
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u));
    t29 = TextInputFiles_ReserveZeroed(XI_CAST(unsigned char *, t28), t27);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t29));
    if (t25 == 0u)
    {
        ecx = t30;
        edx = t31;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    loc_58 = t29;
    E_101bb8cf: ;
    if (eax == 0u)
    {
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    E_101bb8d7: ;
    t32 = xi_ld32(pnx_sp0 + (-4));
    t33 = xi_ld32(pnx_sp0 + (-92));
    esi = ebx + t33;
    edi = eax;
    ecx = t32 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t32 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
    t35 = xi_ld32(pnx_sp0 + (-4));
    { pnx_callee_eax = (*out_eax); (FsWordCategory_init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + t34 * 0x1f0u + 0x22cu), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
    t37 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t38));
    t39 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t39));
    *out_edx = t39;
    pnx_gcall_at((pnx_sp0_src - 0x6cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + t36 * 0x1f0u + 0x22cu)) + 0x14u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) + t36 * 0x1f0u + 0x22cu, 0u, 4u, t39, t38, t37, 0u);
    t40 = (*out_edx);
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u), (uint32_t)(t41));
    if ((int32_t)t41 > 64)
    {
        ecx = t41;
        edx = t40;
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        goto L_101bb9a2;
    }
    edx = t40;
    ebx = ebx + t35;
    E_101bb955: ;
    eax = xi_ld32(pnx_sp0 + (-80));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_101bb959;
L_101bb9a2: ;
    E_101bb9a2: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_5c));
    *out_eax = loc_5c;
    t52 = operator_delete(loc_5c, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx);
    t53 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u)) == 0u)
    {
        eax = t52;
    }
    else
    {
        eax = t52;
        edx = t53;
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u));
    E_101bb9bd: ;
        *out_eax = eax;
        { *out_edx = edx; FsWordCompletion_free_buffer(ebp, (*out_eax), (pnx_sp0_src - 0x70u), out_edx); t54 = 0u; }
        t55 = (*out_ecx);
        t56 = (*out_edx);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(ebp));
        t57 = operator_delete(ebp, (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx);
        eax = t57;
    }
    E_101bb9cd: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-96));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-100));
    return eax & 0xffffff00u;
}
