/* runtime/pnx_gcall.c - pnx_gcall for the standalone DLL (GCALL PASS).
 *
 * NOT a unit. The judge links runtime/pnx_gcall_judge.c instead (it has the vendor's Guest). In the DLL a call
 * to a code address that is not a native unit is answered by whoever owns that address: the machine tier or the
 * loader installs pnx_gcall_impl. Until one does, the call stops loudly with the address, never jumps into the
 * image bytes and never returns an invented value.
 */
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

uint32_t (*pnx_gcall_impl)(uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx,
                           unsigned n, const uint32_t *args);

uint32_t pnx_gcall(uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx, unsigned n, ...)
{
    uint32_t args[64];
    unsigned i;
    va_list ap;
    if (n > 64u || !pnx_gcall_impl) {
        fprintf(stderr, "pnx_gcall: no handler for 0x%08x (%u words)\n", target, n);
        abort();
    }
    va_start(ap, n);
    for (i = 0; i < n; i++)
        args[i] = va_arg(ap, uint32_t);
    va_end(ap);
    return pnx_gcall_impl(target, mask, eax, ecx, edx, n, args);
}

/* SP0VAL RELEASE: the DLL has no separate guest stack pointer to move; the esp travels for the handler */
uint32_t (*pnx_gcall_at_impl)(uint32_t esp, uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx,
                              uint32_t edx, unsigned n, const uint32_t *args);

uint32_t pnx_gcall_at(uint32_t esp, uint32_t target, uint32_t mask, uint32_t eax, uint32_t ecx, uint32_t edx,
                      unsigned n, ...)
{
    uint32_t args[64];
    unsigned i;
    va_list ap;
    if (n > 64u || !pnx_gcall_at_impl) {
        fprintf(stderr, "pnx_gcall_at: no handler for 0x%08x (%u words, esp 0x%08x)\n", target, n, esp);
        abort();
    }
    va_start(ap, n);
    for (i = 0; i < n; i++)
        args[i] = va_arg(ap, uint32_t);
    va_end(ap);
    return pnx_gcall_at_impl(esp, target, mask, eax, ecx, edx, n, args);
}
