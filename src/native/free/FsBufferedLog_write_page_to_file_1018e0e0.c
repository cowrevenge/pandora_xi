/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_write_page_to_file_1018e0e0.h"
#include "FsLogPage__clear_1018e660.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "chat_log_make_filename_1018e170.h"
#include "operator_delete_10311bf0.h"

void FsBufferedLog_write_page_to_file(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x1018e0f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-260)); *out_edi = xi_ld32(pnx_sp0 + (-260)); goto E_1018e0f8;
    case 0x1018e0fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e0fc;
    case 0x1018e0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e0fe;
    case 0x1018e103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e103;
    case 0x1018e136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1018e136;
    case 0x1018e13eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1018e13e;
    case 0x1018e141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1018e141;
    case 0x1018e14bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e14b;
    case 0x1018e166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e166;
    default: break;
    }

    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_edi));
    { pnx_callee_ebx = (*out_ebx); *out_edx = in_edx; pnx_callee_esi = (*out_esi); FsLogPage__clear((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x108u), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u)) == 0u)
    {
        edx = t2;
        ebx = in_ebx;
        esi = in_esi;
        loc_104 = in_edi;
    }
    else
    {
        ecx = t1;
        edx = t2;
    E_1018e0f8: ;
        xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
        ebx = 0u;
        loc_104 = in_edi;
        loc_108 = in_ebx;
        loc_10c = in_esi;
L_1018e0fc: ;
    E_1018e0fc: ;
        esi = 0u;
L_1018e0fe: ;
    E_1018e0fe: ;
        if ((int32_t)esi >= 20) goto L_1018e14b;
    E_1018e103: ;
        t3 = xi_divs(esi, 0x14u);
        t4 = xi_mods(esi, 0x14u);
        xi_st32(pnx_sp0 + (-272), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        *out_edx = t5;
        t6 = chat_log_make_filename(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t4, reg_ebp, (*out_edx), (*out_esi), (pnx_sp0_src - 0x11cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t5, out_ecx, out_edx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = t7;
        t8 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); *out_ecx = t8; XiFileManager_isWritingTempFile((*out_eax), (pnx_sp0_src - 0x114u), out_ecx, out_edx); t9 = 0u; }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            goto L_1018e13e;
        }
        eax = t9;
        ecx = t10;
    E_1018e136: ;
        if ((int32_t)ebx < 20)
        {
            edx = ebx;
            ebx = ebx + 1u;
            goto L_1018e141;
        }
        edx = ebx;
        ebx = ebx + 1u;
L_1018e13e: ;
    E_1018e13e: ;
        esi = esi + 1u;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        goto L_1018e0fe;
    }
L_1018e166: ;
    E_1018e166: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_104;
    *out_edx = edx;
    return;
L_1018e141: ;
    E_1018e141: ;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x64u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x10cu), (XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    goto L_1018e0fc;
L_1018e14b: ;
    E_1018e14b: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t14));
    operator_delete(t14, (pnx_sp0_src - 0x114u), &pnx_callee_eax, out_ecx);
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint32_t)(0u));
    edx = t15;
    ebx = xi_ld32(pnx_sp0 + (-264));
    esi = xi_ld32(pnx_sp0 + (-268));
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1018e166;
    return;
}
