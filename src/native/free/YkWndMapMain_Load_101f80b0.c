/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f80b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_Load_101f80b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "YkWndMapMain_CheckMarker_101f8020.h"
#include "YkWndMapMain_ClearGroup_101f9010.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkWndMapMain_fn_101f7fe0_101f7fe0.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"

void YkWndMapMain_Load(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101f80c7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); goto E_101f80c7;
    case 0x101f80feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_101f80fe;
    case 0x101f813bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f813b;
    case 0x101f8143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f8143;
    case 0x101f8163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f8163;
    case 0x101f8192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f8192;
    case 0x101f81b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f81b9;
    case 0x101f81beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f81be;
    case 0x101f81c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f81c7;
    case 0x101f81e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f81e3;
    case 0x101f81f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f81f3;
    case 0x101f81ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f81ff;
    case 0x101f820eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f820e;
    case 0x101f8225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f8225;
    case 0x101f822fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f822f;
    case 0x101f8235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f8235;
    case 0x101f823du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f823d;
    case 0x101f8243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f8243;
    case 0x101f8273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_101f8273;
    case 0x101f8278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f8278;
    case 0x101f828fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f828f;
    case 0x101f82a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f82a2;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_28 = in_ebx;
        goto L_101f82a2;
    }
    E_101f80c7: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1038501cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-56), (uint32_t)(t1)); xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t2 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1038501cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(0u)); *out_ecx = t4; XiFileManager_getUserFileSize((*out_eax), (pnx_sp0_src - 0x40u), out_ecx, out_edx); t5 = 0u; }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)t5 >= 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
        goto L_101f813b;
    }
    esi = t1;
    E_101f80fe: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c390u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10385008u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = t8;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-60), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-56), (uint32_t)(t8)); pnx_callee_eax = (*out_eax); t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10385008u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    t10 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(0u)); *out_ecx = t10; XiFileManager_getUserFileSize((*out_eax), (pnx_sp0_src - 0x40u), out_ecx, out_edx); t11 = 0u; }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)t11 < 0)
    {
        eax = t11;
        ecx = t12;
        ebp = t11;
        goto L_101f81c7;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebp = t11;
L_101f813b: ;
    E_101f813b: ;
    if (ebp != 0x1c0u)
    {
    E_101f8163: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t17 = Allocator_Generic(ebp, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        t18 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        arg_0x8 = t17;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0u)); *out_ecx = t18; TextInputFiles_FileMngSubmitPathKind1((*out_eax), (pnx_sp0_src - 0x4cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t17, ebp, out_ecx, out_edx); t19 = 0u; }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if (t19 != 0x1c8u)
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            esi = t17;
    E_101f81b9: ;
            ebp = 0xffffff9cu;
        }
        else
        {
            edx = t21;
            ebp = t19;
            esi = t17;
    E_101f8192: ;
            t22 = xi_ld32(XI_PTR(unsigned char *, esi));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6ccu), (uint32_t)(t22));
            t23 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6d0u), (uint32_t)(t23));
            esi = esi + 0x10u;
            edi = (uint32_t)(uintptr_t)(self) + 0x6d4u;
            ecx = 0x6eu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = t22;
            esi = arg_0x8;
        }
    E_101f81be: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_eax = eax;
        t24 = operator_delete(esi, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx);
        t25 = (*out_ecx);
        eax = t24;
        ecx = t25;
    }
    else
    {
    E_101f8143: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x6ccu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x6ccu;
        t14 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(0u)); *out_ecx = t14; TextInputFiles_FileMngSubmitPathKind1((*out_eax), (pnx_sp0_src - 0x4cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(uintptr_t)(self) + 0x6ccu, ebp, out_ecx, out_edx); t15 = 0u; }
        t16 = (*out_ecx);
        eax = t15;
        ecx = t16;
        ebp = t15;
    }
L_101f81c7: ;
    E_101f81c7: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1b8u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x6d4u));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x6d4u;
    { pnx_callee_eax = eax; t26 = (YkWndMapMain_fn_101c8c50((uint32_t)(uintptr_t)(self) + 0x6d4u, 0x1b8u, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t27 = (*out_edx);
    if ((int32_t)ebp < 0)
    {
        eax = t26;
        edx = t27;
        goto L_101f828f;
    }
    eax = t26;
    edx = t27;
    E_101f81e3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6ccu)) != 0x58494d4bu) goto L_101f828f;
    E_101f81f3: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6d0u)) != eax) goto L_101f828f;
    E_101f81ff: ;
    *out_eax = eax;
    *out_edx = edx;
    t28 = YkWndMapMain_fn_101f7fe0(XI_CAST(struct YkWndMapMain *, (uint32_t)(uintptr_t)(self)));
    t29 = (*out_edx);
    if ((uint8_t)t28 == 0u)
    {
        eax = t28;
        edx = t29;
        goto L_101f828f;
    }
    edx = t29;
    E_101f820e: ;
    eax = xi_ld32(pnx_sp0 + (-36)) + 0x17au;
    ecx = xi_ld32(pnx_sp0 + (-36)) + 0x6d6u;
    ebx = 0u;
L_101f8225: ;
    E_101f8225: ;
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 3u);
    esi = 0xau;
L_101f822f: ;
    E_101f822f: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x12u)) != 1u)
    {
    E_101f823d: ;
        xi_st16(XI_PTR(unsigned char *, eax - 6u), (uint16_t)(0u));
    }
    else
    {
    E_101f8235: ;
        xi_st16(XI_PTR(unsigned char *, eax - 6u), (uint16_t)(0x80u));
    }
    E_101f8243: ;
    xi_st8(XI_PTR(unsigned char *, eax - 4u), (uint8_t)((uint8_t)edx));
    t30 = xi_ld16(XI_PTR(unsigned char *, ecx - 2u));
    xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)((uint16_t)t30));
    xi_st16(XI_PTR(unsigned char *, eax + 2u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx))));
    xi_st16(XI_PTR(unsigned char *, eax + 4u), (uint16_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, eax + 6u), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x12u), (uint32_t)(ecx + 2u));
    xi_st16(XI_PTR(unsigned char *, eax + 0xau), (uint16_t)(2u));
    if (esi != 1u)
    {
        eax = eax + 0x20u;
        ebp = ecx + 2u;
        ecx = ecx + 0x16u;
        esi = esi - 1u;
        goto L_101f822f;
    }
    eax = eax + 0x20u;
    ebp = ecx + 2u;
    ecx = ecx + 0x16u;
    E_101f8273: ;
    if ((int32_t)(ebx + 1u) < 2)
    {
        ebx = ebx + 1u;
        goto L_101f8225;
    }
    E_101f8278: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    t31 = xi_ld32(pnx_sp0 + (-36));
    YkWndMapMain_ClearGroup(XI_CAST(unsigned char *, t31), 1u);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return;
L_101f828f: ;
    E_101f828f: ;
    *out_ebp = ebp;
    *out_eax = eax;
    YkWndMapMain_CheckMarker(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), edx); t32 = 0u;
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    YkWndMapMain_ClearGroup(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u);
    ebp = xi_ld32(pnx_sp0 + (-44));
    esi = xi_ld32(pnx_sp0 + (-48));
    edi = xi_ld32(pnx_sp0 + (-52));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_101f82a2: ;
    E_101f82a2: ;
    *out_ebx = loc_28;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
