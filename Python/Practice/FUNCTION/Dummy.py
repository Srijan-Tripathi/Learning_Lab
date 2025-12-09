import html

def make_element(name, value, **attrs):
    keyvals = [' %s="%s"' % item for item in attrs.items()]
    #print(keyvals)
    attr_str = ''.join(keyvals)
    #print(attr_str)
    element = '<{name}{attrs}>{value}</{name}>'.format(
        name=name,
        attrs=attr_str,
        value=html.escape(value))
    return element

make_element('item', 'Albatross', size='large', quantity=6)
