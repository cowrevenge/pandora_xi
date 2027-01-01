/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion__prepareAllData_101bc520.h"
#include "FsWordCategory_getWordEntryListNum_101bae30.h"
#include "FsWordCompletion_GetCount18_101bae20.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsWordCompletion__prepareAllData(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_204;
    uint32_t loc_208;
    uint32_t loc_20c;
    uint32_t loc_210;
    uint32_t loc_214;
    uint32_t loc_218;
    uint32_t loc_21c;
    uint32_t loc_220;
    uint32_t loc_224;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101bc53au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebp = xi_ld32(pnx_sp0 + (-540)); in_ebx = xi_ld32(pnx_sp0 + (-536)); *out_ebp = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_101bc53a;
    case 0x101bc540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_101bc540;
    case 0x101bc547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc547;
    case 0x101bc555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc555;
    case 0x101bc56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_101bc56c;
    case 0x101bc571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_101bc571;
    case 0x101bc587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc587;
    case 0x101bc58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_101bc58c;
    case 0x101bc591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_101bc591;
    case 0x101bc59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_101bc59d;
    case 0x101bc5b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc5b0;
    case 0x101bc5b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_224 = xi_ld32(pnx_sp0 + (-548)); loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_101bc5b3;
    case 0x101bc5bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc5bd;
    case 0x101bc5ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc5cc;
    case 0x101bc5e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc5e2;
    case 0x101bc5eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc5ea;
    case 0x101bc5f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc5f3;
    case 0x101bc5fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc5fc;
    case 0x101bc600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc600;
    case 0x101bc605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc605;
    case 0x101bc60cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc60c;
    case 0x101bc611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc611;
    case 0x101bc618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc618;
    case 0x101bc61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc61c;
    case 0x101bc62bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc62b;
    case 0x101bc631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc631;
    case 0x101bc635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc635;
    case 0x101bc644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc644;
    case 0x101bc648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_101bc648;
    case 0x101bc658u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc658;
    case 0x101bc65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc65a;
    case 0x101bc65eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc65e;
    case 0x101bc66du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc66d;
    case 0x101bc678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); loc_204 = xi_ld32(pnx_sp0 + (-516)); goto E_101bc678;
    case 0x101bc68du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc68d;
    case 0x101bc691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101bc691;
    case 0x101bc697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc697;
    case 0x101bc6a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc6a0;
    case 0x101bc6acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc6ac;
    case 0x101bc6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc6c2;
    case 0x101bc6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc6c6;
    case 0x101bc6d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_20c = xi_ld32(pnx_sp0 + (-524)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_101bc6d5;
    default: break;
    }

    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebp = 0u;
        loc_218 = in_ebx;
        loc_21c = in_ebp;
        loc_220 = in_esi;
        loc_224 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
    E_101bc53a: ;
        edx = in_edx;
        ebp = 0u;
        esi = 0u;
        edi = (uint32_t)(uintptr_t)(self) + 0x22cu;
        loc_218 = in_ebx;
        loc_21c = in_ebp;
        loc_220 = in_esi;
        loc_224 = in_edi;
L_101bc540: ;
    E_101bc540: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t1 = (FsWordCompletion_GetCount18(XI_CAST(uint32_t *, edi), &pnx_callee_eax), pnx_callee_eax); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_101bc547: ;
        xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x100u), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t3 = (FsWordCategory_getWordEntryListNum(XI_CAST(uint32_t *, edi), &pnx_callee_eax), pnx_callee_eax); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_101bc555: ;
        xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x200u), (uint32_t)(eax));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u)))
        {
            ebp = eax + ebp;
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
            esi = esi + 1u;
            edi = edi + 0x1f0u;
            loc_218 = xi_ld32(pnx_sp0 + (-536));
            loc_21c = xi_ld32(pnx_sp0 + (-540));
            loc_220 = xi_ld32(pnx_sp0 + (-544));
            loc_224 = xi_ld32(pnx_sp0 + (-548));
            goto L_101bc540;
        }
        ebp = eax + ebp;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u));
        loc_218 = xi_ld32(pnx_sp0 + (-536));
        loc_21c = xi_ld32(pnx_sp0 + (-540));
        loc_220 = xi_ld32(pnx_sp0 + (-544));
        loc_224 = xi_ld32(pnx_sp0 + (-548));
    }
    E_101bc56c: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    if ((uint8_t)t6 != 0u)
    {
    E_101bc58c: ;
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
        if (t7 != ebp)
        {
    E_101bc591: ;
            t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(t8));
            operator_delete(t8, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
    E_101bc59d: ;
            xi_st32(pnx_sp0 + (-556), (uint32_t)(0x1037c9e8u));
            xi_st32(pnx_sp0 + (-560), (uint32_t)(ebp * 4u));
            xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xcu));
            { xi_st32(pnx_sp0 + (-556), (uint32_t)(0x1037c9e8u)); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0xcu, ebp * 4u, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x238u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_101bc5b0: ;
            loc_218 = xi_ld32(pnx_sp0 + (-536));
            loc_21c = xi_ld32(pnx_sp0 + (-540));
            loc_220 = xi_ld32(pnx_sp0 + (-544));
            loc_224 = xi_ld32(pnx_sp0 + (-548));
        }
    }
    else
    {
    E_101bc571: ;
        xi_st32(pnx_sp0 + (-552), (uint32_t)(0x1037c9e8u));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(ebp * 4u));
        xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xcu));
        { xi_st32(pnx_sp0 + (-552), (uint32_t)(0x1037c9e8u)); xi_st32(pnx_sp0 + (-548), (uint32_t)(loc_224)); TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0xcu, ebp * 4u, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x234u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    E_101bc587: ;
        loc_218 = xi_ld32(pnx_sp0 + (-536));
        loc_21c = xi_ld32(pnx_sp0 + (-540));
        loc_220 = xi_ld32(pnx_sp0 + (-544));
        loc_224 = xi_ld32(pnx_sp0 + (-548));
    }
    E_101bc5b3: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(ebp));
    if (t11 != 0u) goto L_101bc5cc;
    eax = t11;
    E_101bc5bd: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-536));
    *out_esi = xi_ld32(pnx_sp0 + (-544));
    *out_edi = xi_ld32(pnx_sp0 + (-548));
    *out_ebp = xi_ld32(pnx_sp0 + (-540));
    return eax & 0xffffff00u;
L_101bc5cc: ;
    E_101bc5cc: ;
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u)) <= 0)
    {
        edx = 0u;
        loc_210 = 0u;
        goto L_101bc648;
    }
    ecx = 0u;
    loc_210 = 0u;
    loc_214 = 0u;
L_101bc5e2: ;
    E_101bc5e2: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x200u)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x200u));
    E_101bc5ea: ;
        ebp = eax;
        edi = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x100u));
L_101bc5f3: ;
    E_101bc5f3: ;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi))));
        t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi))));
        t13 = xi_ld32(XI_PTR(unsigned char *, edi));
        t14 = pnx_gcall_at((pnx_sp0_src - 0x224u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x10u)), 0x12u, 0u, t13, 0u, 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
        esi = t13;
    E_101bc5fc: ;
        if (eax == 0u)
        {
            loc_210 = xi_ld32(pnx_sp0 + (-528));
        }
        else
        {
    E_101bc600: ;
            t16 = xi_ld8(XI_PTR(unsigned char *, eax));
            if ((uint8_t)t16 != 0xfdu) goto L_101bc611;
    E_101bc605: ;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t17 = (TextInputFiles_GetUsed(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
    E_101bc60c: ;
            if (eax == 6u)
            {
                loc_210 = xi_ld32(pnx_sp0 + (-528));
                goto L_101bc62b;
            }
L_101bc611: ;
    E_101bc611: ;
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t19 = (TextInputFiles_GetUsed(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
            eax = t19;
    E_101bc618: ;
            if (eax == 0u)
            {
                loc_210 = xi_ld32(pnx_sp0 + (-528));
            }
            else
            {
    E_101bc61c: ;
                t20 = xi_ld32(pnx_sp0 + (-528));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + t20 * 4u), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-528), (uint32_t)(t20 + 1u));
                eax = t20 + 1u;
                loc_210 = t20 + 1u;
            }
        }
L_101bc62b: ;
    E_101bc62b: ;
        if (ebp != 1u)
        {
            ebp = ebp - 1u;
            edi = edi + 4u;
            loc_214 = xi_ld32(pnx_sp0 + (-532));
            goto L_101bc5f3;
        }
    E_101bc631: ;
        ecx = xi_ld32(pnx_sp0 + (-532));
    }
    E_101bc635: ;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(ecx + 1u));
    if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x224u)))
    {
        loc_214 = ecx + 1u;
        ecx = ecx + 1u;
        goto L_101bc5e2;
    }
    E_101bc644: ;
    edx = loc_210;
L_101bc648: ;
    E_101bc648: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    if ((int32_t)(edx - 1u) <= 0)
    {
        eax = 0u;
    }
    else
    {
    E_101bc658: ;
        eax = 0u;
        loc_214 = 0u;
L_101bc65e: ;
    E_101bc65e: ;
        xi_st32(pnx_sp0 + (-520), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(eax + 1u));
        if ((int32_t)(eax + 1u) >= (int32_t)edx)
        {
            edi = eax + 1u;
        }
        else
        {
            edi = eax + 1u;
            loc_208 = eax;
            loc_20c = eax + 1u;
    E_101bc66d: ;
            xi_st32(pnx_sp0 + (-516), (uint32_t)(eax * 4u));
            ebp = eax * 4u;
            loc_204 = eax * 4u;
L_101bc678: ;
    E_101bc678: ;
            t21 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
            xi_st32(pnx_sp0 + (-552), (uint32_t)(t21));
            *out_eax = t21;
            t22 = pnx_gcall_at((pnx_sp0_src - 0x224u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0xcu)))))))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)))), 0u, 1u, t21);
            eax = t22;
            esi = edi * 4u;
    E_101bc68d: ;
            if ((int32_t)eax >= 0)
            {
                loc_208 = xi_ld32(pnx_sp0 + (-520));
            }
            else
            {
    E_101bc691: ;
                xi_st32(pnx_sp0 + (-520), (uint32_t)(edi));
                ebp = esi;
                loc_208 = edi;
            }
    E_101bc697: ;
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-528)))
            {
                edi = edi + 1u;
                loc_214 = xi_ld32(pnx_sp0 + (-532));
                loc_20c = xi_ld32(pnx_sp0 + (-524));
                loc_204 = xi_ld32(pnx_sp0 + (-516));
                goto L_101bc678;
            }
    E_101bc6a0: ;
            if (loc_208 != xi_ld32(pnx_sp0 + (-532)))
            {
                ecx = loc_208;
    E_101bc6ac: ;
                t23 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))));
                t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(pnx_sp0 + (-516))));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(pnx_sp0 + (-516))), (uint32_t)(t23));
                xi_st32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))), (uint32_t)(t24));
            }
    E_101bc6c2: ;
            edi = xi_ld32(pnx_sp0 + (-524));
        }
    E_101bc6c6: ;
        xi_st32(pnx_sp0 + (-532), (uint32_t)(edi));
        if ((int32_t)edi < (int32_t)(xi_ld32(pnx_sp0 + (-528)) - 1u))
        {
            edx = xi_ld32(pnx_sp0 + (-528));
            loc_214 = edi;
            goto L_101bc65a;
        }
        eax = xi_ld32(pnx_sp0 + (-528)) - 1u;
    }
    E_101bc6d5: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-536));
    *out_esi = xi_ld32(pnx_sp0 + (-544));
    *out_edi = xi_ld32(pnx_sp0 + (-548));
    *out_ebp = xi_ld32(pnx_sp0 + (-540));
    return (eax & 0xffffff00u) | 1u;
L_101bc65a: ;
    E_101bc65a: ;
    eax = loc_214;
    goto L_101bc65e;
    return 0u;
}
