/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_backspace_101b4d30.h"
#include "fn_10314a10_10314a10.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsTextBuffer_backspace(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t len = xi_ld32(self + (456));
    uint32_t cap;
    uint32_t dst;
    uint32_t count;
    uint32_t res;

    if ((int32_t)len < 2)
        goto fail;

    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + len - 1u)) != 0x65u)
        goto fail;

    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + len - 2u)) != 0x85u)
        goto fail;

    cap = xi_ld32(self + (452));

    if (len != cap)
        goto pass_ne;

    len -= 2u;
    xi_st32(self + (456), (uint32_t)(len));

    cap -= 2u;
    xi_st32(self + (452), (uint32_t)(cap));

    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + cap), (uint8_t)(0u));
    return 1u;

pass_ne:
    len -= 2u;
    xi_st32(self + (456), (uint32_t)(len));

    count = cap - len;
    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + len);
    fn_10314a10(0u, dst, dst + 2u, count, in_df, in_eax, in_ecx, in_edi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    cap = xi_ld32(self + (452));
    cap -= 2u;
    goto tail;

fail:
    cap = xi_ld32(self + (452));

    if (len != cap)
        goto fail_ne;

    if ((int32_t)cap <= 0)
        return 1u;

    if ((int32_t)len < 2)
        goto fail_eq_dec;

    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + len - 2u);
    res = (menu_cnqframe_fn_1011c900(dst, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

    if ((res & 0xFFu) != 0u)
        goto fail_eq_dec;

    len = xi_ld32(self + (456));
    cap = xi_ld32(self + (452));

    len -= 2u;
    cap -= 2u;

    xi_st32(self + (456), (uint32_t)(len));
    goto tail;

fail_eq_dec:
    len = xi_ld32(self + (456));
    len -= 1u;
    xi_st32(self + (456), (uint32_t)(len));

    cap = xi_ld32(self + (452));
    cap -= 1u;
    goto tail;

fail_ne:
    if ((int32_t)len <= 0)
        return 1u;

    if ((int32_t)len < 2)
        goto fail_ne_dec;

    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + len - 2u);
    res = (menu_cnqframe_fn_1011c900(dst, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

    if ((res & 0xFFu) != 0u)
        goto fail_ne_dec;

    len = xi_ld32(self + (456));
    cap = xi_ld32(self + (452));

    len -= 2u;
    xi_st32(self + (456), (uint32_t)(len));

    count = cap - len;
    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + len);
    fn_10314a10(0u, dst, dst + 2u, count, in_df, in_eax, in_ecx, in_edi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    cap = xi_ld32(self + (452));
    cap -= 2u;
    goto tail;

fail_ne_dec:
    len = xi_ld32(self + (456));
    cap = xi_ld32(self + (452));

    len -= 1u;
    xi_st32(self + (456), (uint32_t)(len));

    count = cap - len;
    dst = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + len);
    fn_10314a10(0u, dst, dst + 1u, count, in_df, in_eax, in_ecx, in_edi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    cap = xi_ld32(self + (452));
    cap -= 1u;
    goto tail;

tail:
    xi_st32(self + (452), (uint32_t)(cap));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + cap), (uint8_t)(0u));
    return 1u;
    return 0u;
}
