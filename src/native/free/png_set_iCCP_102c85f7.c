/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c85f7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_iCCP_102c85f7.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "png_free_data_102c379b.h"
#include "png_malloc_102c43fc.h"

void png_set_iCCP(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c8606u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8606;
    case 0x102c860du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c860d;
    case 0x102c8612u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8612;
    case 0x102c8617u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c8617;
    case 0x102c868au: in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c868a;
    default: break;
    }
E_102c85f7:
    if (arg1 != 0u)
    {
E_102c8606:
        if (arg2 != 0u)
        {
E_102c860d:
            if (arg_0xc != 0u)
            {
E_102c8612:
                if (arg5 != 0u)
                {
E_102c8617:
                    t1 = arg_0xc;
                    *out_ecx = (uint32_t)(uintptr_t)(self);
                    *out_edx = in_edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
                    t2 = fn_10317480(t1, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                    t3 = (*out_ecx);
                    t4 = (*out_edx);
                    *out_eax = t2 + 1u;
                    t5 = png_malloc(t3, XI_CAST(unsigned char *, arg1), t2 + 1u, t1, 0u, 0u, 0u, t4, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    t8 = arg_0xc;
                    *out_edi = t5;
                    *out_ecx = t6;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
                    t9 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t5, (*out_eax), 0u, t7, &pnx_callee_edi);
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    t12 = machine_edi;
                    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
                    t13 = png_malloc(t10, XI_CAST(unsigned char *, arg1), arg6, t5, 0u, 0u, 0u, t11, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t14 = (*out_ecx);
                    t15 = (*out_edx);
                    arg_0xc = (uint32_t)(t13);
                    *out_ecx = t14;
                    *out_edx = t15;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
                    t16 = pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg6));
                    t17 = (*out_ecx);
                    t18 = (*out_edx);
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-56)));
                    (png_free_data(0u, XI_CAST(unsigned char *, t17), arg1, arg2, 0x10u, 0u, in_ebx, in_edi, t18, in_esi, in_edi, in_esi, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t19 = arg_0xc;
                    xi_st32(XI_PTR(unsigned char *, arg2) + (184), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (184)) | 0x10u));
                    xi_st8(XI_PTR(unsigned char *, arg2) + (9), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) | 0x10u));
                    xi_st32(XI_PTR(unsigned char *, arg2) + (200), (uint32_t)(t19));
                    xi_st32(XI_PTR(unsigned char *, arg2) + (196), (uint32_t)(t12));
                    xi_st32(XI_PTR(unsigned char *, arg2) + (204), (uint32_t)(arg6));
                    xi_st8(XI_PTR(unsigned char *, arg2) + (208), (uint8_t)((uint8_t)arg4));
                }
            }
        }
    }
E_102c868a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
