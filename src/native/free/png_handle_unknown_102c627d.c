/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c627d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_unknown_102c627d.h"
#include "fn_10317270_10317270.h"
#include "fn_10317500_10317500.h"
#include "png_check_chunk_name_102c638c.h"
#include "png_chunk_error_102bca45.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_free_102c447c.h"
#include "png_handle_as_unknown_102c3bfa.h"
#include "png_malloc_102c43fc.h"
#include "png_set_unknown_chunks_102c8a2d.h"

void png_handle_unknown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t loc_20;
    uint32_t loc_24;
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
    case 0x102c6292u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c6292;
    case 0x102c62a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102c62a5;
    case 0x102c62acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102c62ac;
    case 0x102c62b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c62b0;
    case 0x102c62bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62bd;
    case 0x102c62c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62c4;
    case 0x102c62cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62cb;
    case 0x102c62d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62d2;
    case 0x102c62dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62db;
    case 0x102c62e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62e6;
    case 0x102c62e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62e8;
    case 0x102c62f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_102c62f2;
    case 0x102c62fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c62fd;
    case 0x102c6307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102c6307;
    case 0x102c6315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6315;
    case 0x102c6323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6323;
    case 0x102c632au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c632a;
    case 0x102c6330u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6330;
    case 0x102c6335u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6335;
    case 0x102c633cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c633c;
    case 0x102c6343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6343;
    case 0x102c634cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c634c;
    case 0x102c6357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6357;
    case 0x102c635au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c635a;
    case 0x102c6369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6369;
    case 0x102c636cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c636c;
    case 0x102c6375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6375;
    case 0x102c637cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102c637c;
    case 0x102c637fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c637f;
    case 0x102c6386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102c6386;
    default: break;
    }
E_102c627d:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (104)) & 4u) == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = 0u;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
E_102c6292:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10342e0cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x11cu));
        *out_eax = arg1 + 0x11cu;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = (uint32_t)(uintptr_t)(fn_10317270((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0x11cu, 0x10342e0cu, 4u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_102c62a5:
        if (eax == 0u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
E_102c62ac:
            xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) | 8u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
    }
E_102c62b0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x11cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x24u;
    t4 = png_check_chunk_name(arg1, arg1 + 0x11cu, eax, ebx, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102c62bd:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (284)) & 0x20u) != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-40));
E_102c62c4:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1 + 0x11cu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t6 = png_handle_as_unknown(arg1, arg1 + 0x11cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_102c62cb:
        if (eax == 3u)
        {
            ecx = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-40));
E_102c62d2:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (540)) == 0u)
            {
E_102c62db:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c946cu));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                *out_eax = (png_chunk_error(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103c946cu, ebx, edi, edx, in_esi, (pnx_esp - 0x14u), arg1, 0x103c946cu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t8 = (*out_edx);
                edx = t8;
E_102c62e6:
                ecx = 0x103c946cu;
            }
        }
    }
E_102c62e8:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (109)) & 0x80u) == 0u)
    {
E_102c637c:
        eax = arg3;
        ebx = in_ebx;
    }
    else
    {
E_102c62f2:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0x11cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        *out_edi = arg1 + 0x11cu;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t9 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (*out_eax), edi, edx, (pnx_esp - 0x10u), &pnx_callee_edi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        t12 = machine_edi;
        eax = t9;
        ecx = t10;
        edx = t11;
        edi = t12;
E_102c62fd:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t13 = png_malloc(ecx, XI_CAST(unsigned char *, arg1), arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), ebx, edi, edx, 0u, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
E_102c6307:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x30u;
        *out_eax = (png_crc_read(arg1, eax, arg3, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
E_102c6315:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (540)) == 0u)
        {
            ebx = xi_ld32(pnx_sp0 + (-40));
            goto L_102c635a;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (540));
        ebx = xi_ld32(pnx_sp0 + (-40));
E_102c6323:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
E_102c632a:
        if ((int32_t)eax > 0)
        {
            ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
            goto L_102c636c;
        }
E_102c6330:
        if ((xi_ld8(XI_PTR(unsigned char *, edi) + (0)) & 0x20u) != 0u)
        {
            ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        }
        else
        {
E_102c6335:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t20 = png_handle_as_unknown(arg1, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
E_102c633c:
            if (eax == 3u)
            {
                ecx = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-40));
E_102c6343:
                t22 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t22));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
                *out_eax = eax;
                *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                t23 = png_free(0u, arg1, t22, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                eax = t23;
                ecx = t24;
                edx = t25;
E_102c634c:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103c946cu));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
                *out_eax = (png_chunk_error(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103c946cu, ebx, edi, edx, in_esi, (pnx_esp - 0x14u), arg1, 0x103c946cu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t26 = (*out_ecx);
                t27 = (*out_edx);
                ecx = t26;
                edx = t27;
E_102c6357: ;
            }
        }
L_102c635a: ;
E_102c635a:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        t28 = (png_set_unknown_chunks(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 1u, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_102c6369:
L_102c636c: ;
E_102c636c:
        t31 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        *out_eax = png_free(0u, arg1, t31, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_edx);
        edx = t32;
E_102c6375:
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = xi_ld32(pnx_sp0 + (-40));
    }
E_102c637f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, (*out_eax), ebx, edi, edx, in_esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_102c6386:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
